// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033476、FUN_0003cd9c、s，使用字符串 "DNSSECRecordAnswersQuestion: RRSIG matched qu…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00033574
// 地址：0x33574
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00033574(int param_1,int param_2,undefined1 *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort uVar3;

  *param_3 = 1;
  uVar1 = *(ushort *)(param_2 + 0x270);
  uVar3 = *(ushort *)(param_1 + 2);
  if (uVar1 != uVar3) {
    if ((uVar1 == 0x2b) || (uVar1 == 0x30)) {
      return false;
    }
    if (uVar3 == 0x2e) {
      if (*(char *)(param_2 + 0xcc) != '\0') {
        uVar3 = *(ushort *)(*(int *)(param_1 + 0x20) + 4);
        uVar3 = uVar3 >> 8 | uVar3 << 8;
        if ((uVar3 != 5) && (uVar1 != uVar3)) {
          return false;
        }
        if (DAT_0007ad18 != 0) {
          uVar2 = FUN_00033476();
          FUN_0003cd9c(3,"DNSSECRecordAnswersQuestion: RRSIG matched question %##s (%s)",
                       param_2 + 0x170,uVar2);
        }
        *param_3 = 0;
        return true;
      }
    }
    else if (uVar3 == 0x2f) {
      if (*(char *)(param_2 + 0x280) != '\0') {
        return false;
      }
      if (*(char *)(param_2 + 0xcc) != '\0') {
        return false;
      }
      if (*(char *)(param_2 + 0x281) != '\0') {
        return *(char *)(param_2 + 0x282) == '\0';
      }
    }
  }
  return true;
}
