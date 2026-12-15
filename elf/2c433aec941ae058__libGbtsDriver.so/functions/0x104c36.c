// 功能：QCA6125 补丁 0x3f5b6，空指针直接返回，否则在 +4、+6、+0xc 写入半字 2、0、0，再带原指针尾跳到回调。
// 名称：FUN_00104c36
// 地址：0x104c36
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 的 TLV 代码段按 0x209e4 重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104c36(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined2 *)(param_1 + 4) = 2;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
                    /* WARNING: Could not recover jumptable at 0x0003f5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*_DAT_0003f67c)(param_1);
  return;
}
