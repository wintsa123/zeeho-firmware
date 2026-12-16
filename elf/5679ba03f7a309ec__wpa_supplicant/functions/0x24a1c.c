// 功能：内部函数：作为内部辅助例程执行数据处理；调用 action、FUN_000204c8、memcmp、ignored、FUN_000c3126，使用字符串 "WMM AC: WMM AC is disabled, ignoring action f…"，并访问全局量 LAB_00024a36，根据条件分支处理。
// 名称：FUN_00024a1c
// 地址：0x24a1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00024a1c(int param_1,undefined1 *param_2,undefined1 *param_3,byte *param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  uint uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined4 local_1cc;
  undefined1 auStack_1c8 [40];
  int local_1a0;
  char local_ac;

  if (*(int *)(param_1 + 0xde0) == 0) {
    pcVar3 = "WMM AC: WMM AC is disabled, ignoring action frame";
    goto LAB_00024a36;
  }
  uVar10 = (uint)*param_4;
  if (1 < uVar10 - 1) {
    pcVar3 = "WMM AC: Unknown action (%d), ignoring action frame";
    uVar12 = uVar10;
LAB_00024a4e:
    FUN_000204c8(2,pcVar3,uVar12);
    return;
  }
  iVar2 = memcmp(param_2,(void *)(param_1 + 0x44),6);
  if (iVar2 == 0) {
    iVar2 = memcmp(param_3,(void *)(param_1 + 0xdc),6);
    if (iVar2 == 0) {
      if (param_5 < 0x41) {
        pcVar3 = "WMM AC: Short ADDTS response ignored (len=%lu)";
        uVar12 = param_5;
        goto LAB_00024a4e;
      }
      uVar12 = (uint)param_4[1];
      bVar1 = param_4[2];
      iVar2 = FUN_000c3126(param_4 + 3,param_5 - 3,auStack_1c8,1);
      if (iVar2 == 0) {
        if (local_ac == '=') {
          uVar6 = (uint)(byte)param_3[5];
          uVar7 = (uint)(byte)param_3[4];
          FUN_000204c8(2,"WMM AC: RX WMM AC Action from %02x:%02x:%02x:%02x:%02x:%02x",*param_3,
                       param_3[1],param_3[2],param_3[3],uVar7,uVar6);
          FUN_00020888(1,"WMM AC: WMM AC Action content",param_4 + 1,param_5 - 1);
          if (uVar10 == 2) {
            uVar12 = (*(byte *)(local_1a0 + 6) & 0x1f) >> 1;
            FUN_000204c8(2,
                         "WMM AC: DELTS frame has been received TSID=%u addr=%02x:%02x:%02x:%02x:%02x:%02x"
                         ,uVar12,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
            uVar10 = FUN_0002414c(param_1,uVar12,&local_1cc);
            if (-1 < (int)uVar10) {
              FUN_000241fc(param_1,uVar10 & 0xff,local_1cc);
              FUN_000204c8(2,
                           "TS was deleted successfully (tsid=%u address=%02x:%02x:%02x:%02x:%02x:%02x)"
                           ,uVar12,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
              return;
            }
            pcVar3 = "WMM AC: Ignoring DELTS frame - TSID does not exist";
          }
          else {
            pbVar8 = *(byte **)(param_1 + 0xe14);
            if ((pbVar8 == (byte *)0x0) || (*pbVar8 != uVar12)) {
              pcVar3 = "WMM AC: no req with dialog=%u, ignoring frame";
              goto LAB_00024a4e;
            }
            iVar2 = memcmp(pbVar8 + 1,param_3,6);
            if (iVar2 == 0) {
              uVar10 = (*(byte *)(local_1a0 + 6) & 0x1f) >> 1;
              if (((uVar10 == (pbVar8[0xf] & 0x1f) >> 1) &&
                  (uVar12 = (*(byte *)(local_1a0 + 7) & 0x3f) >> 3,
                  uVar12 == (pbVar8[0x10] & 0x3f) >> 3)) &&
                 (uVar9 = (*(byte *)(local_1a0 + 6) & 0x7f) >> 5, uVar9 == (pbVar8[0xf] & 0x7f) >> 5
                 )) {
                uVar11 = *(uint *)(&DAT_000f3bb4 + uVar12 * 4);
                FUN_00024290(param_1,0);
                uVar15 = uVar9;
                FUN_000204c8(2,"ADDTS response status=%d tsid=%u up=%u direction=%u",bVar1,uVar10,
                             uVar12,uVar9,uVar7,uVar6);
                if (bVar1 == 0) {
                  uVar11 = uVar11 & 0xff;
                  uVar6 = FUN_00024180(param_1,uVar10,uVar11,uVar9);
                  if (-1 < (int)uVar6) {
                    FUN_000204c8(2,"ts idx replace bitmap: 0x%x",uVar6,uVar6,uVar12,uVar15);
                    uVar12 = 0;
                    do {
                      if ((int)((uVar6 >> (uVar12 & 0xff)) << 0x1f) < 0) {
                        FUN_000241fc(param_1,uVar11,uVar12);
                      }
                      uVar12 = uVar12 + 1;
                    } while (uVar12 != 3);
                    FUN_000204c8(2,
                                 "WMM AC: adding a new TS with TSID=%u address=%02x:%02x:%02x:%02x:%02x:%02x medium time=%u access category=%d dir=%d "
                                 ,uVar10,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],
                                 param_3[5],*(undefined2 *)(local_1a0 + 0x3b),uVar11,uVar9);
                    iVar2 = FUN_00024306(param_1,param_3,local_1a0 + -2);
                    if (iVar2 == 0) {
                      return;
                    }
                  }
                  FUN_000244ec(param_1,local_1a0 + -2,param_3);
                }
                else {
                  FUN_000204c8(3,"WMM AC: ADDTS request was rejected");
                }
                FUN_00020a34(param_1,3,"TSPEC-REQ-FAILED tsid=%u",uVar10);
                return;
              }
            }
            pcVar3 = "WMM AC: ADDTS params do not match, ignoring frame";
          }
        }
        else {
          pcVar3 = "WMM AC: missing or wrong length TSPEC";
        }
LAB_00024a36:
        FUN_000204c8(2,pcVar3);
        return;
      }
      uVar17 = param_3[5];
      uVar4 = *param_3;
      pcVar3 = "WMM AC: Could not parse WMM AC action from %02x:%02x:%02x:%02x:%02x:%02x";
      uVar16 = param_3[4];
      uVar14 = param_3[3];
      uVar13 = param_3[2];
      uVar5 = param_3[1];
    }
    else {
      uVar17 = param_2[5];
      pcVar3 =
      "WMM AC: ignore frame with sa %02x:%02x:%02x:%02x:%02x:%02x different other than our bssid";
      uVar16 = param_2[4];
      uVar14 = param_2[3];
      uVar13 = param_2[2];
      uVar5 = param_2[1];
      uVar4 = *param_2;
    }
  }
  else {
    uVar17 = param_2[5];
    pcVar3 =
    "WMM AC: frame destination addr=%02x:%02x:%02x:%02x:%02x:%02x is other than ours, ignoring frame"
    ;
    uVar16 = param_2[4];
    uVar14 = param_2[3];
    uVar13 = param_2[2];
    uVar5 = param_2[1];
    uVar4 = *param_2;
  }
  FUN_000204c8(2,pcVar3,uVar4,uVar5,uVar13,uVar14,uVar16,uVar17);
  return;
}
