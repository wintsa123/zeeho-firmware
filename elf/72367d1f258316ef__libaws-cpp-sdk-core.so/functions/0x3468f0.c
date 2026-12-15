// 功能：Document::WithArray(const string&, Array<Document> const&)：创建数组并逐个 cJSON_Duplicate 复制 Document 节点后添加，最后写入指定键。
// 名称：WithArray
// 地址：0x3468f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithArray(std::__cxx11::string const&,
   Aws::Utils::Array<Aws::Utils::Document> const&) */

Document * __thiscall Aws::Utils::Document::WithArray(Document *this,string *param_1,Array *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint local_14;

  if (*(int *)this == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
    *(undefined4 *)this = uVar1;
  }
  uVar1 = cJSON_AS4CPP_CreateArray();
  for (local_14 = 0;
      uVar2 = Array<Aws::Utils::Document>::GetLength((Array<Aws::Utils::Document> *)param_2),
      local_14 < uVar2; local_14 = local_14 + 1) {
    puVar3 = (undefined4 *)
             Array<Aws::Utils::Document>::operator[]
                       ((Array<Aws::Utils::Document> *)param_2,local_14);
    uVar4 = cJSON_AS4CPP_Duplicate(*puVar3,1);
    cJSON_AS4CPP_AddItemToArray(uVar1,uVar4);
  }
  uVar5 = *(undefined4 *)this;
  uVar4 = std::__cxx11::string::c_str();
  FUN_0034651a(uVar5,uVar4,uVar1);
  return this;
}
