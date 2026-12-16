// 功能：释放 tinyxml2 XMLNode* 数组：按需清除元素（数组成员无需逐个析构），再调用 Free 释放数组内存。
// 名称：DeleteArray<Aws::External::tinyxml2::XMLNode*>
// 地址：0x3bf6ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::DeleteArray<Aws::External::tinyxml2::XMLNode*>(Aws::External::tinyxml2::XMLNode**) */

void Aws::DeleteArray<Aws::External::tinyxml2::XMLNode*>(XMLNode **param_1)

{
  uint *puVar1;
  uint local_28 [2];
  XMLNode *local_20;
  XMLNode **local_1c;
  uint local_18;
  undefined1 local_11;
  XMLNode *local_10;
  XMLNode **local_c;

  if (param_1 != (XMLNode **)0x0) {
    local_11 = ShouldDestroyArrayMembers<Aws::External::tinyxml2::XMLNode*>();
    local_c = (XMLNode **)0x0;
    if ((bool)local_11) {
      local_28[0] = 4;
      local_28[1] = 4;
      puVar1 = std::max<unsigned_int>(local_28,local_28 + 1);
      local_18 = *puVar1;
      local_1c = (XMLNode **)((int)param_1 - local_18);
      local_20 = *local_1c;
      for (local_10 = local_20; local_10 != (XMLNode *)0x0; local_10 = local_10 + -1) {
      }
      local_c = local_1c;
    }
    else {
      local_c = param_1;
    }
    Free(local_c);
  }
  return;
}
