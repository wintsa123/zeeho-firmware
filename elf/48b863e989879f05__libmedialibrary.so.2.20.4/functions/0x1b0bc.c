// 功能：MediaLibDBManagerImpl：读取 DBInstance。
// 名称：getDBInstance
// 地址：0x1b0bc
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBManagerImpl::getDBInstance(char const*) */

MediaLibDBImpl * __thiscall
media_library::MediaLibDBManagerImpl::getDBInstance(MediaLibDBManagerImpl *this,char *param_1)

{
  size_t __n;
  size_t __n_00;
  char *__dest;
  MediaLibDBManagerImpl *pMVar1;
  int iVar2;
  uint __line;
  MediaLibDBImpl *this_00;
  char *pcVar3;
  size_t __size;
  pair_conflict apStack_5c [8];
  char *local_54 [6];
  string asStack_3c [24];
  MediaLibDBImpl *local_24;

  pcVar3 = *(char **)(this + 0x38);
  if (pcVar3 == (char *)0x0) {
    __line = 0x413;
    pcVar3 = "!\"the DB instance directory is NULL!!!!\"";
  }
  else if (param_1 == (char *)0x0) {
    __line = 0x416;
    pcVar3 = "!\"the mediaLibId is NULL!!!!\"";
  }
  else {
    __n = strlen(pcVar3);
    if (__n < 0x1001) {
      __n_00 = strlen(param_1);
      if (__n_00 < 0x100) {
        __size = __n + __n_00 + 4;
        __dest = malloc(__size);
        if (__dest != (char *)0x0) {
          memset(__dest,0,__size);
          strncpy(__dest,pcVar3,__n);
          strncat(__dest,param_1,__n_00);
          strcat(__dest,".db");
          FUN_00019540((string *)local_54,__dest);
          free(__dest);
          pMVar1 = (MediaLibDBManagerImpl *)
                   std::
                   _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
                   ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
                           *)(this + 4),(string *)local_54);
          if (pMVar1 == this + 8) {
            iVar2 = db_attr_get_file_count(*(char **)(this + 0x38));
            *(int *)(this + 0x1c) = iVar2;
            if (iVar2 < *(int *)(this + 0x20)) {
              this_00 = operator_new(0x14c);
              MediaLibDBImpl::MediaLibDBImpl
                        (this_00,local_54[0],*(int *)(this + 0x24),*(int *)(this + 0x28),
                         *(int *)(this + 0x2c),*(int *)(this + 0x30),*(int *)(this + 0x34));
              std::__cxx11::string::string(asStack_3c,(string *)local_54);
              local_24 = this_00;
              std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
              ::_M_insert_unique<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>
                        (apStack_5c);
              std::__cxx11::string::_M_dispose();
            }
            else {
              this_00 = (MediaLibDBImpl *)0x0;
            }
          }
          else {
            this_00 = *(MediaLibDBImpl **)(pMVar1 + 0x28);
          }
          std::__cxx11::string::_M_dispose();
          return this_00;
        }
        __line = 0x421;
        pcVar3 = "path";
      }
      else {
        __line = 0x41d;
        pcVar3 = "libIdLen <= NAME_MAX";
      }
    }
    else {
      __line = 0x41b;
      pcVar3 = "dirLen <= LINUX_MAX_PATH_LENGTH";
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar3,"mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",__line,
                "virtual media_library::MediaLibDB* media_library::MediaLibDBManagerImpl::getDBInstance(const char*)"
               );
}
