// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c5562、FUN_000204c8、d、pair，使用字符串 "Channel %d is not allowed as primary"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c5572
// 地址：0xc5572
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c5572(int param_1,short *param_2,short *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_60 [17];

  local_60[0] = 0x24;
  local_60[1] = 0x2c;
  local_60[2] = 0x34;
  local_60[3] = 0x3c;
  local_60[4] = 100;
  local_60[5] = 0x6c;
  local_60[6] = 0x74;
  local_60[7] = 0x7c;
  local_60[8] = 0x84;
  local_60[9] = 0x8c;
  local_60[10] = 0x95;
  local_60[0xb] = 0x9d;
  local_60[0xc] = 0xa5;
  local_60[0xd] = 0xad;
  local_60[0xe] = 0xb8;
  local_60[0xf] = 0xc0;
  if (param_2 != (short *)0x0) {
    if (param_3 == (short *)0x0) {
      return 0;
    }
    iVar7 = (int)*param_2;
    iVar6 = (int)*param_3;
    if ((iVar7 == iVar6) || (iVar6 == 0)) {
      iVar6 = FUN_000c5562(param_2);
      if (iVar6 == 0) {
        FUN_000204c8(5,"Channel %d is not allowed as primary",iVar7);
        return 0;
      }
      return 1;
    }
    uVar4 = *(undefined4 *)(param_3 + 2);
    iVar8 = iVar6;
    FUN_000204c8(2,"HT40: control channel: %d (%d MHz), secondary channel: %d (%d MHz)",iVar7,
                 *(undefined4 *)(param_2 + 2),iVar6,uVar4);
    if ((*(uint *)(param_3 + 4) & 1) == 0) {
      if (iVar7 < iVar6) {
        uVar1 = *(uint *)(param_2 + 6) & 4;
      }
      else {
        uVar1 = *(uint *)(param_2 + 6) & 8;
      }
      if (uVar1 != 0) {
        if (param_1 != 2) {
          return 1;
        }
        iVar5 = 0;
        iVar2 = iVar7;
        piVar3 = local_60;
        if (iVar6 <= iVar7) {
          iVar2 = iVar6;
        }
        do {
          if (*piVar3 == iVar2) {
            return 1;
          }
          iVar5 = iVar5 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar5 != 0x10);
        FUN_000204c8(5,"HT40 channel pair (%d, %d) not allowed",iVar7,iVar6,iVar8,uVar4);
        return 0;
      }
    }
    FUN_000204c8(5,"HT40 secondary channel %d not allowed",iVar6);
  }
  return 0;
}
