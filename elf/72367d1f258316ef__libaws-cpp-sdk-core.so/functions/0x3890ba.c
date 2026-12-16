// 功能：清空文档并打开指定文件，调用 FILE* 重载解析内容；打开失败时记录 filename=%s 错误并返回错误码。
// 名称：LoadFile
// 地址：0x3890ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::LoadFile(char const*) */

undefined4 __thiscall
Aws::External::tinyxml2::XMLDocument::LoadFile(XMLDocument *this,char *param_1)

{
  _IO_FILE *__stream;
  undefined4 uVar1;

  Clear(this);
  __stream = (_IO_FILE *)FUN_0038905c(param_1,&DAT_00589b88);
  if (__stream == (_IO_FILE *)0x0) {
    if (param_1 == (char *)0x0) {
      param_1 = "<null>";
    }
    SetError(this,3,0,"filename=%s",param_1);
    uVar1 = *(undefined4 *)(this + 0x38);
  }
  else {
    LoadFile(this,__stream);
    fclose(__stream);
    uVar1 = *(undefined4 *)(this + 0x38);
  }
  return uVar1;
}
