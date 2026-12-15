// 功能：实现 GetKey：查询、读取或获取所需数据；调用 neb::CJsonObject::GetKey、IsArray、strlen、std::__cxx11::string::_M_replace，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GetKey
// 地址：0x15674
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::GetKey(std::__cxx11::string&) */

undefined4 __thiscall neb::CJsonObject::GetKey(CJsonObject *this,string *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;

  iVar1 = IsArray(this);
  uVar3 = 0;
  if (iVar1 == 0) {
    piVar2 = *(int **)(this + 4);
    iVar1 = piVar2[2];
    uVar3 = 0;
    if (iVar1 == 0) {
      iVar1 = *piVar2;
      if ((iVar1 != 0) || (iVar1 = piVar2[1], iVar1 != 0)) {
        piVar2[2] = iVar1;
        return 0;
      }
    }
    else {
      if ((iVar1 != *piVar2) && (iVar1 != piVar2[1])) {
        pcVar5 = *(char **)(iVar1 + 0x2c);
        strlen(pcVar5);
        std::__cxx11::string::_M_replace((uint)param_1,0,*(char **)(param_1 + 4),(uint)pcVar5);
        *(undefined4 *)(*(int *)(this + 4) + 8) = **(undefined4 **)(*(int *)(this + 4) + 8);
        return 1;
      }
      puVar4 = *(undefined4 **)(iVar1 + 8);
      if (puVar4 != (undefined4 *)0x0) {
        pcVar5 = (char *)puVar4[0xb];
        uVar3 = 1;
        strlen(pcVar5);
        std::__cxx11::string::_M_replace((uint)param_1,0,*(char **)(param_1 + 4),(uint)pcVar5);
        *(undefined4 *)(*(int *)(this + 4) + 8) = *puVar4;
      }
    }
  }
  return uVar3;
}
