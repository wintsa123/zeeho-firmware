// 功能：逐项比较两个 URI 的 scheme、authority、path 与 query 是否完全一致
// 名称：CompareURIParts
// 地址：0x324a9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::CompareURIParts(Aws::Http::URI const&) const */

undefined4 __thiscall Aws::Http::URI::CompareURIParts(URI *this,URI *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  string asStack_48 [24];
  string asStack_30 [28];

  bVar2 = false;
  bVar1 = false;
  if ((*(int *)this == *(int *)param_1) &&
     (iVar3 = std::operator==((string *)(this + 4),(string *)(param_1 + 4)), iVar3 != 0)) {
    GetPath_abi_cxx11_();
    bVar2 = true;
    GetPath_abi_cxx11_();
    bVar1 = true;
    iVar3 = std::operator==(asStack_48,asStack_30);
    if ((iVar3 != 0) &&
       (iVar3 = std::operator==((string *)(this + 0x30),(string *)(param_1 + 0x30)), iVar3 != 0)) {
      uVar4 = 1;
      goto LAB_00324b1c;
    }
  }
  uVar4 = 0;
LAB_00324b1c:
  if (bVar1) {
    std::__cxx11::string::~string(asStack_30);
  }
  if (bVar2) {
    std::__cxx11::string::~string(asStack_48);
  }
  return uVar4;
}
