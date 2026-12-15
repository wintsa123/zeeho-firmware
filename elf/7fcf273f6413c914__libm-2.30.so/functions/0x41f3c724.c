// 功能：实现 fminmagf：处理相关业务逻辑；调用 ABS、__issignalingf、NAN，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fminmagf
// 地址：0x41f3c724
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float fminmagf(float param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;

  fVar3 = ABS(param_2);
  fVar2 = ABS(param_1);
  if (fVar3 <= fVar2) {
    if (fVar2 == fVar3) {
      if (fVar2 == fVar3) {
        if (param_2 <= param_1) {
          param_1 = param_2;
        }
        return param_1;
      }
      iVar1 = __issignalingf(param_1);
      if ((iVar1 != 0) || (iVar1 = __issignalingf(param_2), iVar1 != 0)) {
        return param_1 + param_2;
      }
      if (NAN(param_2)) {
      }
      else {
        param_1 = param_2;
      }
    }
    else {
      param_1 = param_2;
    }
  }
  return param_1;
}
