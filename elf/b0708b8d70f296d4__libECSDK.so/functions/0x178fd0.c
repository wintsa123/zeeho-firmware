// 功能：CommentInfo：设置 Comment。
// 名称：setComment
// 地址：0x178fd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::CommentInfo::setComment(char const*, unsigned int) */

void __thiscall Json::Value::CommentInfo::setComment(CommentInfo *this,char *param_1,uint param_2)

{
  void *__dest;
  undefined1 *local_f8 [2];
  undefined1 auStack_f0 [16];
  undefined1 *local_e0 [2];
  undefined1 auStack_d8 [192];

  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
    *(undefined4 *)this = 0;
  }
  if (param_1 == (char *)0x0) {
    FUN_00178d48((string *)local_e0,"assert json failed");
    throwLogicError((string *)local_e0);
  }
  else {
    if (*param_1 != '\0' && *param_1 != '/') {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)local_e0,0x10);
      std::operator<<((ostream *)local_e0,"in Json::Value::setComment(): Comments must start with /"
                     );
      std::__cxx11::stringbuf::str();
      throwLogicError((string *)local_f8);
      if (local_f8[0] != auStack_f0) {
        operator_delete(local_f8[0]);
      }
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)local_e0);
      goto LAB_00179048;
    }
    if (0x7ffffffd < param_2) {
      param_2 = 0x7ffffffe;
    }
    __dest = malloc(param_2 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,param_2);
      *(undefined1 *)((int)__dest + param_2) = 0;
      *(void **)this = __dest;
      return;
    }
    FUN_00178d48((string *)local_e0,
                 "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer");
    throwRuntimeError((string *)local_e0);
  }
  if (local_e0[0] != auStack_d8) {
    operator_delete(local_e0[0]);
  }
LAB_00179048:
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
