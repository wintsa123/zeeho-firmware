// 功能：实现 __gnu_satfractudaudq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：__gnu_satfractudaudq
// 地址：0x420d6724
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractudaudq(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
    param_1 = 0xffffffff;
  }
  return CONCAT44(param_1,uVar1);
}
