// 功能：实现 Get：查询、读取或获取所需数据；调用 neb::CJsonObject::Get、FUN_000149b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Get
// 地址：0x159d8
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Get(std::__cxx11::string const&, bool&) const */

undefined4 __thiscall neb::CJsonObject::Get(CJsonObject *this,string *param_1,bool *param_2)

{
  int iVar1;

  iVar1 = **(int **)(this + 4);
  if ((((iVar1 == 0) && (iVar1 = (*(int **)(this + 4))[1], iVar1 == 0)) ||
      (*(int *)(iVar1 + 0xc) != 7)) ||
     ((iVar1 = FUN_000149b4(iVar1,*(undefined4 *)param_1), iVar1 == 0 || (1 < *(int *)(iVar1 + 0xc))
      ))) {
    return 0;
  }
  *param_2 = *(int *)(iVar1 + 0xc) != 0;
  return 1;
}
