// 功能：QCA6125 补丁 0x4b204，先调用原处理，检查对象、状态位和回调结果，按类型索引八字节分派表，再执行 0x52854。
// 名称：FUN_00110884
// 地址：0x110884
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4b204 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00110884(int *param_1)

{
  int iVar1;
  byte *pbVar2;

  func_0x0005637c();
  if (((*param_1 != 0) && ((int)((uint)*(ushort *)(_DAT_0004b318 + 0x10) << 0x1d) < 0)) &&
     (iVar1 = (*(code *)*_DAT_0004b320)(), iVar1 == 0)) {
    pbVar2 = (byte *)*param_1;
    if ((*(ushort *)(pbVar2 + 0x10a) & 1) == 0) {
      (**(code **)((uint)*pbVar2 * 8 + _DAT_0004b324 + 4))(pbVar2,_DAT_0004b328);
    }
  }
  FUN_00117ed4(*param_1);
  return;
}
