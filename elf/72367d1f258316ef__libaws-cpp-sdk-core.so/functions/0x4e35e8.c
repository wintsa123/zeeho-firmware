// 功能：向连接偏移 +0x60c 的写缓冲写入长度和负载：先用 FUN_00484d10 写入 param_2[1] 的低 16 位长度，再用 FUN_00483862 写入 param_2[0] 指向的数据，失败返回 -1。
// 名称：FUN_004e35e8
// 地址：0x4e35e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e35e8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00484d10(param_1 + 0x60c,param_2[1] & 0xffff);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00483862(param_1 + 0x60c,*param_2,param_2[1]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
