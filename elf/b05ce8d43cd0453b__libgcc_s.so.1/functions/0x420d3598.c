// 功能：实现 __gnu_ashluha3：处理相关业务逻辑；调用 block，根据条件分支处理，返回处理结果。
// 名称：__gnu_ashluha3
// 地址：0x420d3598
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d38fc) */

int __gnu_ashluha3(ushort param_1,uint param_2)

{
  int iVar1;

  if ((int)param_2 < 0x10) {
    iVar1 = (uint)param_1 << (param_2 & 0xff);
  }
  else {
    iVar1 = (uint)param_1 << 0x10;
  }
  return iVar1;
}
