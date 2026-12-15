// 功能：实现 qHash：处理相关业务逻辑；调用 FUN_414fbd10，根据条件分支处理，返回处理结果。
// 名称：qHash
// 地址：0x414fc258
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHash(float, unsigned int) */

void qHash(float param_1,uint param_2)

{
  undefined4 in_r3;
  float local_c [2];

  if (param_1 != 0.0) {
    local_c[0] = param_1;
    FUN_414fbd10(local_c,4,param_2,in_r3,param_2);
  }
  return;
}
