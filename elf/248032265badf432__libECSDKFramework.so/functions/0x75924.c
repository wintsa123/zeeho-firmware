// 功能：构造 Value 对象。
// 名称：Value
// 地址：0x75924
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::Value(char const*) */

Value * __thiscall Json::Value::Value(Value *this,char *param_1)

{
  size_t __n;
  size_t *psVar1;
  undefined1 *local_f8 [2];
  undefined1 auStack_f0 [16];
  undefined1 *local_e0 [2];
  undefined1 auStack_d8 [196];

  *(undefined4 *)(this + 0xc) = 0;
  initBasic(this,4,1);
  if (param_1 == (char *)0x0) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)local_e0,0x10);
    std::operator<<((ostream *)local_e0,"Null Value Passed to Value Constructor");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f8);
  }
  else {
    __n = strlen(param_1);
    if (__n < 0x7ffffffb) {
      psVar1 = malloc(__n + 5);
      if (psVar1 != (size_t *)0x0) {
        *psVar1 = __n;
        memcpy(psVar1 + 1,param_1,__n);
        *(size_t **)this = psVar1;
        *(undefined1 *)((int)psVar1 + __n + 4) = 0;
        return this;
      }
      FUN_000734e4((string *)local_e0,
                   "in Json::Value::duplicateAndPrefixStringValue(): Failed to allocate string value buffer"
                  );
      throwRuntimeError((string *)local_e0);
      if (local_e0[0] != auStack_d8) {
        operator_delete(local_e0[0]);
      }
      goto LAB_000759a8;
    }
    std::__cxx11::ostringstream::ostringstream((ostringstream *)local_e0,0x10);
    std::operator<<((ostream *)local_e0,
                    "in Json::Value::duplicateAndPrefixStringValue(): length too big for prefixing")
    ;
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f8);
  }
  if (local_f8[0] != auStack_f0) {
    operator_delete(local_f8[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)local_e0);
LAB_000759a8:
  if (*(int *)(this + 0xc) != 0) {
    FUN_0003e150();
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
