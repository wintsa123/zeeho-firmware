// 功能：构造 MediaLibDBImpl 对象。
// 名称：MediaLibDBImpl
// 地址：0x1a1f8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::MediaLibDBImpl(char const*, int, int, int, int, int) */

MediaLibDBImpl * __thiscall
media_library::MediaLibDBImpl::MediaLibDBImpl
          (MediaLibDBImpl *this,char *param_1,int param_2,int param_3,int param_4,int param_5,
          int param_6)

{
  size_t sVar1;
  undefined4 uVar2;

  *(undefined ***)this = &PTR__MediaLibDBImpl_0002ee10;
  sVar1 = strlen(param_1);
  if (0xff < sVar1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("strlen(path) < PATH_LENGTH","mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",0x226,
                  "media_library::MediaLibDBImpl::MediaLibDBImpl(const char*, int, int, int, int, int)"
                 );
  }
  strcpy((char *)(this + 4),param_1);
  *(undefined4 *)(this + 0x104) = 0;
  *(int *)(this + 0x114) = param_4;
  *(undefined4 *)(this + 0x128) = 0;
  *(int *)(this + 0x110) = param_3;
  *(int *)(this + 0x118) = param_5;
  *(int *)(this + 0x11c) = param_6;
  uVar2 = db_attr_get_file_size(param_1);
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(int *)(this + 0x108) = param_2;
  *(undefined4 *)(this + 0x10c) = uVar2;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x134) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x138) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x144) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x148) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return this;
}
