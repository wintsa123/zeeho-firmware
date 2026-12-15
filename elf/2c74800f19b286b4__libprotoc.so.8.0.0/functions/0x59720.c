// 功能：实现 FileJavaPackage[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::compiler::java::FileJavaPackage_abi_cxx11_、std::__cxx11::string::_M_replace、std::__cxx11::string::_M_mutate、std::__cxx11::string::_M_append、std::__cxx11::string::_M_assign，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FileJavaPackage[abi:cxx11]
// 地址：0x59720
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::FileJavaPackage[abi:cxx11](google::protobuf::FileDescriptor
   const*) */

java * __thiscall
google::protobuf::compiler::java::FileJavaPackage_abi_cxx11_(java *this,FileDescriptor *param_1)

{
  uint uVar1;
  uint *puVar2;
  java *pjVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  this[8] = (java)0x0;
  iVar4 = *(int *)(param_1 + 0x44);
  *(java **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  if ((*(uint *)(iVar4 + 0x4c) & 1) == 0) {
    std::__cxx11::string::_M_replace((uint)this,0,(char *)0x0,0x77008);
    puVar2 = *(uint **)(param_1 + 4);
    if (puVar2[1] != 0) {
      uVar5 = *(uint *)(this + 4);
      if (uVar5 != 0) {
        pjVar3 = *(java **)this;
        uVar6 = uVar5 + 1;
        if (this + 8 == pjVar3) {
          uVar1 = 0xf;
        }
        else {
          uVar1 = *(uint *)(this + 8);
        }
        if (uVar1 < uVar6) {
          std::__cxx11::string::_M_mutate((uint)this,uVar5,(char *)0x0,0);
          pjVar3 = *(java **)this;
        }
        pjVar3[uVar5] = (java)0x2e;
        *(uint *)(this + 4) = uVar6;
        *(undefined1 *)(*(int *)this + uVar6) = 0;
        puVar2 = *(uint **)(param_1 + 4);
      }
      std::__cxx11::string::_M_append((char *)this,*puVar2);
      return this;
    }
  }
  else {
    std::__cxx11::string::_M_assign((string *)this);
  }
  return this;
}
