// 功能：QCA6125 补丁 0x446b4，检查长度上限 32，将输入复制到共享缓冲区，按转换状态决定是否将结果复制到输出。
// 名称：FUN_00109d34
// 地址：0x109d34
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x446b4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00109d34(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;

  if (0x20 < param_1) {
    (*(code *)*_DAT_0004473c)(0,0x8f,1,0x85);
    func_0x000553f8();
  }
  func_0x00055434(_DAT_00044740,param_3,param_1);
  iVar1 = _DAT_00044740;
  uVar3 = param_1 & 0xfffffffc;
  *(undefined4 *)(_DAT_00044740 + uVar3) = 0;
  func_0x00055434(_DAT_00044744,param_3 + param_1,param_1);
  *(undefined4 *)(uVar3 + iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  func_0x000554dc(_DAT_00044748,param_2,param_1);
  *(undefined4 *)(_DAT_00044748 + uVar3) = 0;
  if (param_1 == 0x20) {
    (*(code *)*_DAT_00044758)();
  }
  else {
    (*(code *)*_DAT_0004474c)();
  }
  cVar2 = (*(code *)*_DAT_00044754)(_DAT_00044750,_DAT_00044748,_DAT_00044740);
  if (cVar2 == '\x01') {
    func_0x00055434(param_4,_DAT_00044750,param_1);
  }
  return cVar2;
}
