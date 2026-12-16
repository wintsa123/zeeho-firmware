// 功能：DocumentView::KeyExists(const string&) const：先要求当前节点为对象，再用 cJSON_GetObjectItemCaseSensitive 判断指定键是否存在（不区分值是否为 null）。
// 名称：KeyExists
// 地址：0x34775a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::KeyExists(std::__cxx11::string const&) const */

bool __thiscall Aws::Utils::DocumentView::KeyExists(DocumentView *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  bool bVar4;

  iVar1 = cJSON_AS4CPP_IsObject(*(undefined4 *)this);
  if (iVar1 == 0) {
    bVar4 = false;
  }
  else {
    uVar3 = *(undefined4 *)this;
    uVar2 = std::__cxx11::string::c_str();
    iVar1 = cJSON_AS4CPP_GetObjectItemCaseSensitive(uVar3,uVar2,extraout_r2,uVar2,param_1);
    bVar4 = iVar1 != 0;
  }
  return bVar4;
}
