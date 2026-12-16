// 功能：QCA6125 补丁 0x54834，检查命令 0xfc0e，按输入 +3 的子类型调用不同回调，提交响应并释放消息，其他命令转原处理。
// 名称：FUN_00119eb4
// 地址：0x119eb4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x54834 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00119eb4(ushort *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = _DAT_000548d8;
  if (*param_1 != _DAT_000548d8) {
    func_0x000566f4(param_1);
    return;
  }
  if (*(char *)((int)param_1 + 3) == '\0') {
    (*(code *)*_DAT_000548dc)();
  }
  else if (*(char *)((int)param_1 + 3) == '\x01') {
    (*(code *)*_DAT_000548e0)();
    (*(code *)*_DAT_000548e4)(9,4);
    iVar2 = (*(code *)*_DAT_000548e8)();
    if (iVar2 != 0) {
      (*(code *)*_DAT_000548ec)();
    }
    (*(code *)*_DAT_000548f0)();
    (*(code *)*_DAT_000548f4)();
  }
  iVar2 = (*(code *)*_DAT_000548f8)(uVar1,1,0);
  if (iVar2 != 0) {
    (*(code *)*_DAT_000548fc)();
  }
  (*(code *)*_DAT_00054900)(param_1);
  return;
}
