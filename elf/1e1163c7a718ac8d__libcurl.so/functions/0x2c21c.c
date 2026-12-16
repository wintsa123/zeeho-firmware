// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、FUN_00020dc4、FUN_0002093c、strtoul、strlen，使用字符串 "(non-permanent)"，并访问全局量 LAB_0002c244，根据条件分支处理。
// 名称：FUN_0002c21c
// 地址：0x2c21c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c21c(int param_1)

{
  char cVar1;
  ulong uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  char *pcVar8;
  char *pcVar9;
  char cVar10;
  char *pcVar11;
  uint __n;
  int *piVar12;
  char *__s;
  int iVar13;
  ulong uVar14;
  char *local_18c;
  char *local_188;
  char *local_17c;
  char *local_174;
  undefined1 auStack_170 [64];
  undefined1 auStack_130 [268];

  piVar12 = *(int **)(param_1 + 0xafc);
  *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) & 0xfb;
  if (piVar12 != (int *)0x0) {
    local_17c = " (non-permanent)";
LAB_0002c244:
    do {
      pcVar11 = (char *)*piVar12;
      if (pcVar11 == (char *)0x0) {
LAB_0002c3ea:
        piVar12 = (int *)piVar12[1];
      }
      else {
        cVar1 = *pcVar11;
        if (cVar1 != '-') {
          pcVar8 = pcVar11;
          if (cVar1 == '+') {
            pcVar8 = pcVar11 + 1;
          }
          local_188 = strchr(pcVar8,0x3a);
          if (local_188 == (char *)0x0) {
LAB_0002c464:
            FUN_00020dc4(param_1,"Couldn\'t parse CURLOPT_RESOLVE entry \'%s\'",pcVar11);
            FUN_0002093c(local_188);
            return 0x31;
          }
          iVar13 = (int)local_188 - (int)pcVar8;
          uVar2 = strtoul(local_188 + 1,&local_174,10);
          if (((0xffff < uVar2) || (local_174 == local_188 + 1)) || (*local_174 != ':')) {
            pcVar11 = (char *)*piVar12;
            local_188 = (char *)0x0;
            goto LAB_0002c464;
          }
          local_18c = (char *)0x0;
          local_188 = (char *)0x0;
          pcVar11 = local_174 + 1;
          cVar10 = ':';
          while (cVar10 != '\0') {
            while( true ) {
              pcVar4 = local_174;
              __s = local_174 + 1;
              pcVar3 = strchr(__s,0x2c);
              if (pcVar3 == (char *)0x0) {
                sVar7 = strlen(__s);
                pcVar3 = __s + sVar7;
              }
              pcVar9 = pcVar3;
              local_174 = pcVar3;
              if (pcVar4[1] == '[') {
                if ((pcVar3 == __s) || (pcVar3[-1] != ']')) goto LAB_0002c4c0;
                __s = pcVar4 + 2;
                pcVar9 = pcVar3 + -1;
              }
              __n = (int)pcVar9 - (int)__s;
              if (__n == 0) break;
              if (0x3f < __n) goto LAB_0002c4c0;
              memcpy(auStack_170,__s,__n);
              auStack_170[__n] = 0;
              pcVar4 = (char *)FUN_00020b78(auStack_170,uVar2);
              if (pcVar4 == (char *)0x0) {
                FUN_00020e30(param_1,"Resolve address \'%s\' found illegal",auStack_170);
                pcVar11 = (char *)*piVar12;
                goto LAB_0002c464;
              }
              if (local_18c == (char *)0x0) {
                local_188 = pcVar4;
              }
              else {
                *(char **)(local_18c + 0x1c) = pcVar4;
              }
              local_18c = pcVar4;
              if (*local_174 == '\0') goto LAB_0002c32c;
            }
            cVar10 = *pcVar3;
          }
LAB_0002c32c:
          if (local_188 == (char *)0x0) {
LAB_0002c4c0:
            pcVar11 = (char *)*piVar12;
            goto LAB_0002c464;
          }
          iVar5 = FUN_0002bd2c(pcVar8,iVar13,uVar2,auStack_130);
          if (*(int *)(param_1 + 0x78) != 0) {
            FUN_00042e04(param_1,3,2);
          }
          iVar6 = FUN_0002b530(*(undefined4 *)(param_1 + 0x68),auStack_130,iVar5 + 1);
          if (iVar6 != 0) {
            FUN_00020e30(param_1,"RESOLVE %.*s:%d is - old addresses discarded",iVar13,pcVar8,uVar2)
            ;
            FUN_0002b4d8(*(undefined4 *)(param_1 + 0x68),auStack_130,iVar5 + 1);
          }
          iVar5 = FUN_0002bf5c(param_1,local_188,pcVar8,iVar13,uVar2);
          if (iVar5 == 0) {
            if (*(int *)(param_1 + 0x78) != 0) {
              FUN_00042e2c(param_1,3);
            }
            FUN_0002093c(local_188);
            return 0x1b;
          }
          iVar6 = *(int *)(param_1 + 0x78);
          if (cVar1 == '+') {
            *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -1;
            if (iVar6 == 0) {
              pcVar4 = " (non-permanent)";
            }
            else {
              FUN_00042e2c(param_1,3);
              pcVar4 = local_17c;
            }
          }
          else {
            *(undefined4 *)(iVar5 + 4) = 0;
            *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -1;
            if (iVar6 == 0) {
              pcVar4 = "";
            }
            else {
              FUN_00042e2c(param_1,3);
              pcVar4 = "";
            }
          }
          uVar14 = uVar2;
          FUN_00020e30(param_1,"Added %.*s:%d:%s to DNS cache%s",iVar13,pcVar8,uVar2,pcVar11,pcVar4)
          ;
          if ((iVar13 == 1) && (*pcVar8 == '*')) {
            FUN_00020e30(param_1,"RESOLVE *:%d using wildcard",uVar2,0x2a,uVar14,pcVar11,pcVar4);
            *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) | 4;
          }
          goto LAB_0002c3ea;
        }
        pcVar8 = strchr(pcVar11 + 1,0x3a);
        if (pcVar8 != (char *)0x0) {
          iVar13 = (int)pcVar8 - (int)(pcVar11 + 1);
          uVar2 = strtoul(pcVar8 + 1,(char **)0x0,10);
          if (iVar13 != 0 && uVar2 < 0x10000) {
            iVar13 = FUN_0002bd2c(*piVar12 + 1,iVar13,uVar2,auStack_130);
            if (*(int *)(param_1 + 0x78) != 0) {
              FUN_00042e04(param_1,3,2);
            }
            FUN_0002b4d8(*(undefined4 *)(param_1 + 0x68),auStack_130,iVar13 + 1);
            if (*(int *)(param_1 + 0x78) == 0) goto LAB_0002c3ea;
            FUN_00042e2c(param_1,3);
            piVar12 = (int *)piVar12[1];
            if (piVar12 == (int *)0x0) break;
            goto LAB_0002c244;
          }
          pcVar11 = (char *)*piVar12;
        }
        FUN_00020e30(param_1,"Bad syntax CURLOPT_RESOLVE removal entry \'%s\'",pcVar11);
        piVar12 = (int *)piVar12[1];
      }
    } while (piVar12 != (int *)0x0);
  }
  *(undefined4 *)(param_1 + 0xafc) = 0;
  return 0;
}
