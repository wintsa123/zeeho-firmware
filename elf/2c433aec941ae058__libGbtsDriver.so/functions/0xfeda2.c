// 功能：QCA6125 补丁 0x39722，先以对象 +0xcc 的值通知状态，再用类型 0x53、对象编号和 +0x26e 左移四位的值提交事件。
// 名称：FUN_000feda2
// 地址：0xfeda2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x39722 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000feda2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*(code *)*_DAT_00039a88)(param_1,2,*(undefined1 *)(param_1 + 0xcc),0xc0,param_4);
  (*(code *)*_DAT_00039aa4)
            (0x53,*(undefined1 *)(param_1 + 0x1f2),(uint)*(ushort *)(param_1 + 0x26e) << 4,1,0);
  return;
}
