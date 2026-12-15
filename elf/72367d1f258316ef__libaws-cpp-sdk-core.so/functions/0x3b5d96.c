// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<Aws::External::tinyxml2::XMLDocument,bool,Aws::External::tinyxml2::Whitespace>
// 地址：0x3b5d96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument* Aws::New<Aws::External::tinyxml2::XMLDocument, bool,
   Aws::External::tinyxml2::Whitespace>(char const*, bool&&, Aws::External::tinyxml2::Whitespace&&)
    */

XMLDocument *
Aws::New<Aws::External::tinyxml2::XMLDocument,bool,Aws::External::tinyxml2::Whitespace>
          (char *param_1,bool *param_2,Whitespace *param_3)

{
  bool bVar1;
  void *pvVar2;
  bool *pbVar3;
  undefined4 *puVar4;
  XMLDocument *pXVar5;
  undefined4 uVar6;

  pvVar2 = (void *)Malloc(param_1,0x1bc);
  pbVar3 = std::forward<bool>((type *)param_2);
  bVar1 = *pbVar3;
  puVar4 = (undefined4 *)std::forward<Aws::External::tinyxml2::Whitespace>((type *)param_3);
  uVar6 = *puVar4;
  pXVar5 = operator_new(0x1bc,pvVar2);
  External::tinyxml2::XMLDocument::XMLDocument(pXVar5,bVar1,uVar6);
  return pXVar5;
}
