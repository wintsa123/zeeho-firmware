// 功能：XMLUnknown::ParseDeep 读取未知节点/文档类型等无法识别片段的原始文本，使用 ParseText 扫描到 ">"，遇到截断时调用 SetError 报告节点未结束。
// 名称：ParseDeep
// 地址：0x387bf6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUnknown::ParseDeep(char*, Aws::External::tinyxml2::StrPair*, int*) */

int __thiscall
Aws::External::tinyxml2::XMLUnknown::ParseDeep
          (XMLUnknown *this,char *param_1,StrPair *param_2,int *param_3)

{
  int iVar1;

  iVar1 = StrPair::ParseText((StrPair *)(this + 0xc),param_1,">",2,param_3);
  if (iVar1 == 0) {
    XMLDocument::SetError(*(undefined4 *)(this + 4),0xe,*(undefined4 *)(this + 0x18),0);
  }
  return iVar1;
}
