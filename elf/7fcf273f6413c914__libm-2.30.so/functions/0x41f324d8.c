// 功能：实现 scalblnf64：处理相关业务逻辑；调用 ABS、FUN_41f27298、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：scalblnf64
// 地址：0x41f324d8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double scalblnf64(double __x,long __n)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar2;
  double dVar3;
  undefined4 extraout_s1;

  if ((1.79769313486232e+308 < ABS(__x)) || (__x == 0.0)) {
    dVar3 = __x + __x;
  }
  else {
    uVar2 = FUN_41f27298(__n);
    dVar3 = (double)CONCAT44(extraout_s1,uVar2);
    if ((1.79769313486232e+308 < ABS(dVar3)) || (dVar3 == 0.0)) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
      return dVar3;
    }
  }
  return dVar3;
}
