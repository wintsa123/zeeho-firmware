// 功能：Document::AsArray(Array<Document>&&)：释放旧根，遍历右值数组把每个 Document 的 cJSON 节点挂入新数组并接管为根。
// 名称：AsArray
// 地址：0x346a68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::AsArray(Aws::Utils::Array<Aws::Utils::Document>&&) */

Document * __thiscall Aws::Utils::Document::AsArray(Document *this,Array *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint local_c;

  uVar1 = cJSON_AS4CPP_CreateArray();
  for (local_c = 0;
      uVar2 = Array<Aws::Utils::Document>::GetLength((Array<Aws::Utils::Document> *)param_1),
      local_c < uVar2; local_c = local_c + 1) {
    puVar3 = (undefined4 *)
             Array<Aws::Utils::Document>::operator[]((Array<Aws::Utils::Document> *)param_1,local_c)
    ;
    cJSON_AS4CPP_AddItemToArray(uVar1,*puVar3);
    puVar3 = (undefined4 *)
             Array<Aws::Utils::Document>::operator[]((Array<Aws::Utils::Document> *)param_1,local_c)
    ;
    *puVar3 = 0;
  }
  Destroy(this);
  *(undefined4 *)this = uVar1;
  return this;
}
