// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，按多分支选择处理路径。
// 名称：FUN_002579e0
// 地址：0x2579e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00257a56) */

void FUN_002579e0(uint param_1)

{
  switch(param_1 & 0xf8) {
  case 0:
  case 8:
  case 0x10:
  case 0x18:
  case 0x20:
  case 0x28:
  case 0x40:
    break;
  case 0x30:
  case 0x38:
  }
  return;
}
