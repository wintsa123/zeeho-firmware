// 功能：MediaLibDBManagerImpl：设置 DBDirPath。
// 名称：setDBDirPath
// 地址：0x19510
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBManagerImpl::setDBDirPath(char const*) */

void __thiscall
media_library::MediaLibDBManagerImpl::setDBDirPath(MediaLibDBManagerImpl *this,char *param_1)

{
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("basepath","mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",0x3c2,
                  "virtual void media_library::MediaLibDBManagerImpl::setDBDirPath(const char*)");
  }
  std::__cxx11::string::operator=((string *)(this + 0x38),param_1);
  return;
}
