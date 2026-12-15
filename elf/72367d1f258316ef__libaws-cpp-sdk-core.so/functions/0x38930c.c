// 功能：清空文档并复制指定长度的输入文本到内部缓冲区后解析；解析出错时删除子节点并清空各对象内存池。
// 名称：Parse
// 地址：0x38930c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::Parse(char const*, unsigned int) */

undefined4 __thiscall
Aws::External::tinyxml2::XMLDocument::Parse(XMLDocument *this,char *param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  size_t local_14;

  Clear(this);
  if (((param_2 == 0) || (param_1 == (char *)0x0)) || (*param_1 == '\0')) {
    SetError(this,0xf,0,0);
    uVar3 = *(undefined4 *)(this + 0x38);
  }
  else {
    local_14 = param_2;
    if (param_2 == 0xffffffff) {
      local_14 = strlen(param_1);
    }
    pcVar1 = NewArray<char>(local_14 + 1,DAT_00671758);
    *(char **)(this + 0x50) = pcVar1;
    memcpy(*(void **)(this + 0x50),param_1,local_14);
    *(undefined1 *)(local_14 + *(int *)(this + 0x50)) = 0;
    Parse(this);
    iVar2 = Error(this);
    if (iVar2 != 0) {
      XMLNode::DeleteChildren((XMLNode *)this);
      MemPoolT<60>::Clear((MemPoolT<60> *)(this + 0x8c));
      MemPoolT<40>::Clear((MemPoolT<40> *)(this + 0xd8));
      MemPoolT<56>::Clear((MemPoolT<56> *)(this + 0x124));
      MemPoolT<52>::Clear((MemPoolT<52> *)(this + 0x170));
    }
    uVar3 = *(undefined4 *)(this + 0x38);
  }
  return uVar3;
}
