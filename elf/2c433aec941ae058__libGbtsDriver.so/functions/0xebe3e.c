// 功能：QCA6125 补丁 0x267be，按全局启用与忙状态决定是否构造记录，清空四字缓冲并填入输入字段后交给 0x13ce8 槽。
// 名称：FUN_000ebe3e
// 地址：0xebe3e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x267be 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ebe3e(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  puStack_28 = (undefined1 *)&uStack_38;
  if ((*(char *)(_DAT_000268f4 + 0x1c) != '\0') && (*(char *)(_DAT_000268f8 + 2) == '\0')) {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_24 = param_1;
    uStack_20 = param_2;
    uStack_1c = param_3;
    uStack_18 = param_4;
    uStack_38 = (*(code *)*_DAT_000268e0)();
    uVar1 = uStack_30;
    uStack_34 = CONCAT13((char)param_1,CONCAT12((char)param_3,0x60c));
    uStack_30._3_1_ = SUB41(uVar1,3);
    uStack_30._0_3_ = CONCAT12(param_5,CONCAT11((char)uStack_18,(char)param_2));
    if ((param_1 < 0x17) && (iVar3 = *(int *)(_DAT_000268e8 + param_1 * 8), iVar3 != 0)) {
      uVar2 = (*(code *)*_DAT_000268ec)(*(undefined4 *)(iVar3 + 0x164));
      uStack_2c = CONCAT22(uStack_2c._2_2_,uVar2);
    }
    (*(code *)*_DAT_000268d0)(0x80,puStack_28,0x10);
  }
  return;
}
