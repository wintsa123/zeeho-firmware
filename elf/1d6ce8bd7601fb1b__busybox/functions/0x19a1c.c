// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ce5c、FUN_0008b8ec、FUN_0009cd58、FUN_000974c8、FUN_0008b934，使用字符串 "truncated base64 input"，并访问全局量 LAB_00019a2e，根据条件分支处理。
// 名称：FUN_00019a1c
// 地址：0x19a1c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00019a1c(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  char *pcVar5;
  char *pcVar6;
  byte *pbVar7;
  char *pcVar8;
  bool bVar9;
  char local_a4 [4];
  byte local_a0 [52];
  char local_6c [72];

  iVar3 = 0;
LAB_00019a2e:
  if (iVar3 < 0x40) {
    iVar2 = FUN_0009ce5c(param_1);
    if ((char)param_3 == iVar2) {
      if (iVar3 == 0) {
        return;
      }
    }
    else if (iVar2 != -1) {
      if (iVar2 < 0x21) goto LAB_00019a50;
      local_6c[iVar3] = (char)iVar2;
      iVar3 = iVar3 + 1;
      goto LAB_00019a2e;
    }
    bVar1 = true;
  }
  else {
LAB_00019a50:
    bVar1 = false;
  }
  local_6c[iVar3] = '\0';
  if ((param_3 << 0x17 < 0) && (iVar3 = FUN_0008b8ec(local_6c,&DAT_000a5b57), iVar3 == 0)) {
    return;
  }
  pbVar7 = local_a0;
  pcVar8 = local_6c;
  do {
    iVar3 = 0;
    pcVar6 = pcVar8;
    do {
      pcVar5 = pcVar6;
      do {
        pcVar6 = pcVar5 + 1;
        if (*pcVar5 == '\0') {
          if (iVar3 == 0) {
            pcVar8 = pcVar5;
          }
          FUN_0009cd58(local_a0,(int)pbVar7 - (int)local_a0,1,param_2);
          if (bVar1) {
            if (*pcVar8 != '\0') {
                    /* WARNING: Subroutine does not return */
              FUN_000974c8("truncated base64 input");
            }
            return;
          }
          iVar3 = FUN_0008b934(pcVar8);
          FUN_0008b2f8(local_6c,pcVar8,iVar3);
          goto LAB_00019a2e;
        }
        iVar2 = FUN_0008b864("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/=");
        pcVar5 = pcVar6;
      } while (iVar2 == 0);
      if (iVar2 + -0xa65c5 == 0x40) {
        if (iVar3 < 2) goto LAB_00019afa;
        break;
      }
      local_a4[iVar3] = (char)(iVar2 + -0xa65c5);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    bVar4 = (byte)local_a4[1] >> 4 | local_a4[0] << 2;
    *pbVar7 = bVar4;
    if (iVar3 == 2) {
      pbVar7 = pbVar7 + 1;
    }
    else {
      bVar9 = iVar3 == 4;
      if (bVar9) {
        bVar4 = local_a4[3];
      }
      if (bVar9) {
        bVar4 = bVar4 | local_a4[2] << 6;
      }
      pbVar7[1] = (byte)local_a4[2] >> 2 | local_a4[1] << 4;
      if (!bVar9) {
        pbVar7 = pbVar7 + 2;
      }
      if (bVar9) {
        pbVar7[2] = bVar4;
        pbVar7 = pbVar7 + 3;
      }
    }
LAB_00019afa:
    pcVar8 = pcVar6;
  } while( true );
}
