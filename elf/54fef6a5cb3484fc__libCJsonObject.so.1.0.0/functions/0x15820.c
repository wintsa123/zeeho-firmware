// 功能：实现 KeyExist：处理相关业务逻辑；调用 neb::CJsonObject::KeyExist、FUN_000149b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：KeyExist
// 地址：0x15820
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::KeyExist(std::__cxx11::string const&) const */

bool neb::CJsonObject::KeyExist(string *param_1)

{
  int iVar1;
  undefined4 *in_r1;

  iVar1 = **(int **)(param_1 + 4);
  if (iVar1 == 0) {
    iVar1 = (*(int **)(param_1 + 4))[1];
    if (iVar1 == 0) {
      return false;
    }
    if (*(int *)(iVar1 + 0xc) != 7) {
      return false;
    }
    iVar1 = FUN_000149b4(iVar1,*in_r1);
  }
  else {
    if (*(int *)(iVar1 + 0xc) != 7) {
      return false;
    }
    iVar1 = FUN_000149b4(iVar1,*in_r1);
  }
  return iVar1 != 0;
}
