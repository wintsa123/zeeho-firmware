// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_strstart、strlen、av_mallocz、av_base64_decode、strtol，使用字符串 "OpaqueData:buffer;"，并访问全局量 LAB_0007b856，根据条件分支处理。
// 名称：FUN_0007b6ec
// 地址：0x7b6ec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007b6ec(int param_1,int param_2,undefined4 *param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint local_c4;
  char *local_b4;
  undefined1 auStack_b0 [140];

  iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  local_b4 = param_4;
  iVar1 = av_strstart(param_4,"OpaqueData:buffer;",&local_b4);
  pcVar8 = local_b4;
  if (iVar1 != 0) {
    sVar2 = strlen(local_b4);
    if (*pcVar8 == '\"') {
      pcVar8 = pcVar8 + 1;
      sVar2 = sVar2 - 2;
    }
    uVar4 = sVar2 * 3;
    uVar7 = uVar4 & ~((int)uVar4 >> 0x20);
    if ((int)uVar4 < 0) {
      uVar7 = uVar4 + 3;
    }
    param_3[4] = (int)uVar7 >> 2;
    iVar1 = av_mallocz(((int)uVar7 >> 2) + 0x20);
    if (iVar1 != 0) {
      av_base64_decode(iVar1,pcVar8,param_3[4]);
    }
    param_3[3] = iVar1;
    return 0;
  }
  iVar1 = av_strstart(local_b4,"StartTime:integer;",&local_b4);
  if (iVar1 != 0) {
    lVar3 = strtol(local_b4,(char **)0x0,10);
    *(long *)(iVar9 + 0xd0) = lVar3;
    *(long *)(iVar9 + 0xd4) = lVar3 >> 0x1f;
    return 0;
  }
  iVar1 = av_strstart(local_b4,"ASMRuleBook:string;",&local_b4);
  if ((iVar1 != 0) && (uVar4 = *(uint *)(param_1 + 0x18), uVar4 != 0)) {
    local_c4 = 0xffffffff;
    uVar7 = 0;
    do {
      while( true ) {
        piVar6 = *(int **)(*(int *)(param_1 + 0x1c) + uVar7 * 4);
        if (piVar6[1] != *(int *)(iVar9 + 4)) break;
        iVar1 = *piVar6;
        iVar10 = iVar1 + 1;
        if (local_c4 == 0xffffffff) {
          local_c4 = uVar7;
        }
        if ((int)param_3[1] < iVar10) {
          iVar1 = av_reallocp(param_3 + 2,iVar10 * 4);
          if (iVar1 < 0) {
            param_3[1] = 0;
            return iVar1;
          }
          memset((void *)(param_3[2] + param_3[1] * 4),0,(iVar10 - param_3[1]) * 4);
          iVar1 = *(int *)(param_1 + 0x1c);
          param_3[1] = iVar10;
          iVar1 = **(int **)(iVar1 + uVar7 * 4);
        }
        iVar11 = param_3[2];
        uVar5 = FUN_0007d9e4();
        iVar10 = param_3[3];
        piVar6 = *(int **)(*(int *)(param_1 + 0x1c) + uVar7 * 4);
        *(undefined4 *)(iVar11 + iVar1 * 4) = uVar5;
        if (iVar10 != 0) {
          FUN_0002dc08(auStack_b0,iVar10,param_3[4],0,0,0,0,0);
          uVar12 = avio_rl32(auStack_b0);
          if ((int)uVar12 == 0x49544c4d) {
            uVar4 = uVar7 - local_c4;
            uVar12 = avio_rb16(auStack_b0);
            if ((int)(uVar4 * 2) < (int)uVar12 && (uVar4 & 0x7fffffff) >> 0x1e == 0) {
              avio_skip(auStack_b0,(int)((ulonglong)uVar12 >> 0x20),uVar4 * 4,
                        (int)(uVar4 * 4) >> 0x1f);
              uVar13 = avio_rb16(auStack_b0);
              iVar1 = (int)uVar13;
              iVar10 = ((int)uVar12 + -1 + uVar4 * -2) * 2;
              avio_skip(auStack_b0,(int)((ulonglong)uVar13 >> 0x20),iVar10,iVar10 >> 0x1f);
              iVar10 = avio_rb16(auStack_b0);
              if (iVar1 < iVar10) {
                iVar10 = iVar1 + -1;
                if (iVar1 != 0) {
                  do {
                    iVar10 = iVar10 + -1;
                    uVar12 = avio_rb32(auStack_b0);
                    avio_skip(auStack_b0,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12,0);
                  } while (iVar10 != -1);
                }
                uVar5 = avio_rb32(auStack_b0);
                goto LAB_0007b856;
              }
            }
          }
          else {
            uVar5 = param_3[4];
            avio_seek(auStack_b0,(int)((ulonglong)uVar12 >> 0x20),0,0,0);
LAB_0007b856:
            FUN_0007da1c(*param_3,auStack_b0,piVar6,*(undefined4 *)(param_3[2] + *piVar6 * 4),uVar5,
                         0);
          }
        }
        uVar4 = *(uint *)(param_1 + 0x18);
        uVar7 = uVar7 + 1;
        if (uVar4 <= uVar7) {
          return 0;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar4);
  }
  return 0;
}
