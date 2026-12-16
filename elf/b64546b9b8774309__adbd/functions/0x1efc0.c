// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fwrite、EOCD、comment、len，使用字符串 "Length is %zd -- too small "，并访问全局量 LAB_0001f196，根据条件分支处理。
// 名称：FUN_0001efc0
// 地址：0x1efc0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001efc0(undefined4 *param_1)

{
  ushort uVar1;
  char *pcVar2;
  uint *__ptr;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  int unaff_r4;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  size_t param2;
  uint uVar12;
  char *pcVar13;

  pcVar13 = (char *)*param_1;
  param2 = param_1[1];
  if ((int)param2 < 0x16) {
    fprintf(stderr,"Length is %zd -- too small\n",param2);
    uVar3 = 0xffffffff;
  }
  else {
    if (0x10015 < (int)param2) {
      unaff_r4 = param2 - 0x10000;
    }
    pcVar7 = pcVar13 + (param2 - 4);
    pcVar9 = pcVar13;
    if (0x10015 < (int)param2) {
      pcVar9 = pcVar13 + unaff_r4 + -0x15;
    }
    do {
      pcVar2 = pcVar7;
      if (pcVar2 < pcVar9) goto LAB_0001f196;
      pcVar7 = pcVar2 + -1;
    } while ((*pcVar2 != 'P') ||
            (((uint)(byte)pcVar2[3] << 0x18 | (uint)(byte)pcVar2[1] << 8 |
              (uint)(byte)pcVar2[2] << 0x10 | 0x50) != 0x6054b50));
    if (pcVar2 < pcVar9) {
LAB_0001f196:
      fwrite("EOCD not found, not Zip\n",1,0x18,stderr);
      uVar3 = 0xffffffff;
    }
    else {
      pcVar7 = pcVar13 + (param2 - (int)pcVar2);
      if ((int)pcVar7 < 0x16) {
        fprintf(stderr," Zip EOCD: expected >= %d bytes, found %d\n",0x16,(int)pcVar7);
        uVar3 = 0xffffffff;
      }
      else {
        *(undefined2 *)(param_1 + 2) = *(undefined2 *)(pcVar2 + 4);
        *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)(pcVar2 + 6);
        uVar1 = *(ushort *)(pcVar2 + 8);
        *(ushort *)(param_1 + 3) = uVar1;
        uVar12 = (uint)*(ushort *)(pcVar2 + 10);
        *(ushort *)((int)param_1 + 0xe) = *(ushort *)(pcVar2 + 10);
        param_1[4] = *(undefined4 *)(pcVar2 + 0xc);
        iVar10 = *(int *)(pcVar2 + 0x10);
        param_1[5] = iVar10;
        uVar5 = (uint)*(ushort *)(pcVar2 + 0x14);
        *(ushort *)(param_1 + 6) = *(ushort *)(pcVar2 + 0x14);
        if (uVar5 != 0) {
          if ((int)pcVar7 <= (int)(uVar5 + 0x15)) {
            fprintf(stderr,"EOCD(%d) + comment(%d) exceeds len (%d)\n",0x16,uVar5,(int)pcVar7);
            return 0xffffffff;
          }
          param_1[7] = pcVar2 + 0x16;
        }
        if ((param_1[2] == 0) && (uVar12 == uVar1)) {
          piVar11 = (int *)(pcVar13 + iVar10);
          uVar5 = 0;
          if (uVar12 != 0) {
            do {
              __ptr = calloc(0x1c,1);
              pcVar7 = (char *)((int)piVar11 + 0x2e);
              uVar5 = uVar5 + 1;
              if ((int)(param2 - iVar10) < 0x2e) {
                fwrite("cde entry not large enough\n",1,0x1b,stderr);
LAB_0001f138:
                fwrite("read_central_directory_entry failed\n",1,0x24,stderr);
                free(__ptr);
                return 0xffffffff;
              }
              if (*piVar11 != 0x2014b50) {
                fwrite("Whoops: didn\'t find expected signature\n",1,0x27,stderr);
                goto LAB_0001f138;
              }
              *(undefined2 *)(__ptr + 2) = *(undefined2 *)((int)piVar11 + 10);
              __ptr[4] = piVar11[5];
              __ptr[3] = piVar11[6];
              uVar6 = (uint)*(ushort *)(piVar11 + 7);
              *__ptr = uVar6;
              iVar8 = *(int *)((int)piVar11 + 0x2a);
              piVar11 = (int *)(pcVar7 + uVar6 + *(ushort *)((int)piVar11 + 0x1e) +
                                         (uint)*(ushort *)(piVar11 + 8));
              if (uVar6 == 0) {
                pcVar7 = (char *)0x0;
              }
              uVar4 = param_1[8];
              __ptr[1] = (uint)pcVar7;
              uVar1 = *(ushort *)(pcVar13 + iVar8 + 0x1c);
              __ptr[6] = uVar4;
              param_1[8] = __ptr;
              __ptr[5] = (uint)(pcVar13 + iVar8 + 0x1e + uVar6 + (uint)uVar1);
            } while (uVar5 != uVar12);
          }
          uVar3 = 0;
        }
        else {
          fwrite("Archive spanning not supported\n",1,0x1f,stderr);
          uVar3 = 0xffffffff;
        }
      }
    }
  }
  return uVar3;
}
