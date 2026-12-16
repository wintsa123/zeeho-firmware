// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、memcmp、FUN_0005e248、FUN_0005de82，使用字符串 "User initiated Provision Discovery Request ti…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00054938
// 地址：0x54938
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00054938(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  code *pcVar7;

  param_1[0x123] = 0;
  if ((char)param_1[0x176] != '\0') {
    FUN_00054846(param_1,"User initiated Provision Discovery Request timeout");
    piVar1 = param_1 + 5;
    piVar6 = (int *)*piVar1;
    if (param_1[0x178] == 0) {
      bVar2 = false;
      for (; piVar6 != piVar1; piVar6 = (int *)*piVar6) {
        iVar3 = memcmp((void *)((int)param_1 + 0x5d9),piVar6 + 8,6);
        if (((iVar3 == 0) && ((short)piVar6[0x181] != 0)) && ((piVar6[0x182] & 0x4000U) != 0)) {
          bVar2 = true;
        }
      }
      iVar3 = param_1[0x17f];
      if (iVar3 == 0) {
        iVar3 = 0;
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(iVar3 + 8);
        iVar3 = iVar3 + 0x1a;
      }
      pcVar7 = *(code **)(*param_1 + 0x8f4);
      if (pcVar7 != (code *)0x0) {
        if (bVar2) {
          uVar4 = 3;
        }
        else {
          uVar4 = 1;
        }
        (*pcVar7)(*(undefined4 *)(*param_1 + 0x8ac),(int)param_1 + 0x5d9,uVar4,uVar5,iVar3,0);
      }
      FUN_0005e248(param_1);
      return;
    }
    param_1[0x178] = param_1[0x178] + -1;
    for (; piVar6 != piVar1; piVar6 = (int *)*piVar6) {
      iVar3 = memcmp((void *)((int)param_1 + 0x5d9),piVar6 + 8,6);
      if ((iVar3 == 0) && ((short)piVar6[0x181] != 0)) {
        FUN_00054846(param_1,
                     "Send pending Provision Discovery Request to %02x:%02x:%02x:%02x:%02x:%02x (config methods 0x%x)"
                     ,(char)piVar6[8],*(undefined1 *)((int)piVar6 + 0x21),
                     *(undefined1 *)((int)piVar6 + 0x22),*(undefined1 *)((int)piVar6 + 0x23),
                     (char)piVar6[9],*(undefined1 *)((int)piVar6 + 0x25),(short)piVar6[0x181]);
        FUN_0005de82(param_1,piVar6,piVar6[0x182] & 0x4000,param_1[0x179]);
        return;
      }
    }
  }
  return;
}
