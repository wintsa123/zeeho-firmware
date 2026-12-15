// 功能：实现 OpenFile：初始化、分配或创建对象并建立所需关联；调用 webrtc::FileWrapperImpl::OpenFile、strlen、fopen、memcpy、fclose，使用字符串 "rt"，根据条件分支处理，读写参数对象字段。
// 名称：OpenFile
// 地址：0x415fc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapperImpl::OpenFile(char const*, bool, bool, bool) */

undefined4 __thiscall
webrtc::FileWrapperImpl::OpenFile
          (FileWrapperImpl *this,char *param_1,bool param_2,bool param_3,bool param_4)

{
  size_t sVar1;
  FILE *pFVar2;
  char *__modes;

  sVar1 = strlen(param_1);
  if (sVar1 < 0x401) {
    this[0xe] = (FileWrapperImpl)param_2;
    if (param_4) {
      if (param_2) {
        __modes = "rt";
      }
      else {
        __modes = "wt";
      }
    }
    else if (param_2) {
      __modes = "rb";
    }
    else {
      __modes = "wb";
    }
    pFVar2 = fopen(param_1,__modes);
    if (pFVar2 != (FILE *)0x0) {
      memcpy(this + 0x18,param_1,sVar1 + 1);
      if (*(FILE **)(this + 8) != (FILE *)0x0) {
        fclose(*(FILE **)(this + 8));
      }
      *(FILE **)(this + 8) = pFVar2;
      this[0xd] = (FileWrapperImpl)param_3;
      this[0xc] = (FileWrapperImpl)0x1;
      return 0;
    }
  }
  return 0xffffffff;
}
