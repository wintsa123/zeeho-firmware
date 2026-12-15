// 功能：构造 ValueIterator 对象。
// 名称：ValueIterator
// 地址：0x73854
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIterator::ValueIterator(Json::ValueConstIterator const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,ValueConstIterator *param_1)

{
  undefined4 uVar1;
  undefined1 *local_20 [2];
  undefined1 auStack_18 [20];

  uVar1 = *(undefined4 *)param_1;
  this[4] = SUB41(*(undefined4 *)(param_1 + 4),0);
  *(undefined4 *)this = uVar1;
  FUN_000734e4((string *)local_20,"ConstIterator to Iterator should never be allowed.");
  throwRuntimeError((string *)local_20);
  if (local_20[0] != auStack_18) {
    operator_delete(local_20[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
