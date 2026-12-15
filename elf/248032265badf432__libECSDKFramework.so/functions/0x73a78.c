// 功能：CZString：比较两个值是否相等。
// 名称：operator==
// 地址：0x73a78
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString const&) const */

bool __thiscall Json::Value::CZString::operator==(CZString *this,CZString *param_1)

{
  int iVar1;
  undefined1 *local_20 [2];
  undefined1 auStack_18 [16];

  if (*(void **)this == (void *)0x0) {
    return *(int *)(this + 4) == *(int *)(param_1 + 4);
  }
  if (*(uint *)(this + 4) >> 2 != *(uint *)(param_1 + 4) >> 2) {
    return false;
  }
  if (*(void **)param_1 != (void *)0x0) {
    iVar1 = memcmp(*(void **)this,*(void **)param_1,*(uint *)(this + 4) >> 2);
    return iVar1 == 0;
  }
  FUN_000734e4(local_20,"assert json failed");
  throwLogicError((string *)local_20);
  if (local_20[0] != auStack_18) {
    operator_delete(local_20[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
