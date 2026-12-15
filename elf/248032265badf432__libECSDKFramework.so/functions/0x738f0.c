// 功能：构造 CZString 对象。
// 名称：CZString
// 地址：0x738f0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::CZString::CZString(Json::Value::CZString const&) */

CZString * __thiscall Json::Value::CZString::CZString(CZString *this,CZString *param_1)

{
  CZString CVar1;
  void *__dest;
  int iVar2;
  void *__src;
  byte bVar3;
  uint uVar4;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  CVar1 = param_1[4];
  bVar3 = (byte)CVar1 & 3;
  if (((byte)CVar1 & 3) == 0) {
    uVar4 = *(uint *)(param_1 + 4);
    *(undefined4 *)this = *(undefined4 *)param_1;
    uVar4 = uVar4 >> 2;
    iVar2 = *(int *)param_1;
  }
  else {
    __src = *(void **)param_1;
    uVar4 = *(uint *)(param_1 + 4) >> 2;
    __dest = (void *)0x0;
    if (__src != (void *)0x0) {
      __dest = malloc(uVar4 + 1);
      if (__dest == (void *)0x0) {
        FUN_000734e4(local_38,
                     "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer"
                    );
        throwRuntimeError((string *)local_38);
        if (local_38[0] != auStack_30) {
          operator_delete(local_38[0]);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      memcpy(__dest,__src,uVar4);
      *(undefined1 *)((int)__dest + uVar4) = 0;
    }
    *(void **)this = __dest;
    iVar2 = *(int *)param_1;
  }
  if (iVar2 == 0) {
    bVar3 = (byte)param_1[4] & 3;
  }
  else if (((byte)CVar1 & 3) != 0) {
    bVar3 = 1;
  }
  this[4] = (CZString)((byte)this[4] & 0xfc | bVar3);
  *(uint *)(this + 4) = *(uint *)(this + 4) & 3 | uVar4 << 2;
  return this;
}
