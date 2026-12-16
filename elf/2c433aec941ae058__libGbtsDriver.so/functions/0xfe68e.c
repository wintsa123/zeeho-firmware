// 功能：QCA6125 补丁 0x3900e，检查两个查询的状态，调用异常处理或清理关联项，清除 +0x3c 的最低位后继续回调。
// 名称：FUN_000fe68e
// 地址：0xfe68e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3900e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000fe68e(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = (*(code *)*_DAT_000391a8)();
  if ((iVar2 != 0) || (iVar2 = (*(code *)*_DAT_000391ac)(param_1), iVar2 != 0)) {
    (*(code *)*_DAT_0003917c)(0,0x2b0,1,0x85);
    func_0x000553f8();
  }
  uVar3 = (*(code *)*_DAT_000391b0)(param_1,6);
  iVar2 = (*(code *)*_DAT_000391b4)(param_1,param_2,uVar3,0);
  puVar1 = _DAT_000391b8;
  if (iVar2 == 0) {
    (*(code *)*_DAT_000391bc)(param_1,*(undefined4 *)(param_1 + 0x280));
    *(undefined1 *)(param_1 + 0x292) = 0x81;
    return;
  }
  if ((*(ushort *)(param_1 + 0x3c) & 1) != 0) {
    *(ushort *)(param_1 + 0x3c) = *(ushort *)(param_1 + 0x3c) & 0xfffe;
    (*(code *)*puVar1)(param_1);
  }
  return;
}
