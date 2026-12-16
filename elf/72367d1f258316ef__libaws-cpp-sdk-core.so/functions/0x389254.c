// 功能：清空文档错误状态后打开目标文件，调用 FILE* 重载输出 XML，写入失败或关闭失败时记录错误。
// 名称：SaveFile
// 地址：0x389254
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::SaveFile(char const*, bool) */

undefined4 __thiscall
Aws::External::tinyxml2::XMLDocument::SaveFile(XMLDocument *this,char *param_1,bool param_2)

{
  _IO_FILE *__stream;
  undefined4 uVar1;

  __stream = (_IO_FILE *)FUN_0038905c(param_1,&DAT_00589ba0);
  if (__stream == (_IO_FILE *)0x0) {
    if (param_1 == (char *)0x0) {
      param_1 = "<null>";
    }
    SetError(this,4,0,"filename=%s",param_1);
    uVar1 = *(undefined4 *)(this + 0x38);
  }
  else {
    SaveFile(this,__stream,param_2);
    fclose(__stream);
    uVar1 = *(undefined4 *)(this + 0x38);
  }
  return uVar1;
}
