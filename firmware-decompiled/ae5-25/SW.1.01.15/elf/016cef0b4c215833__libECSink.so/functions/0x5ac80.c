// 功能：交换两个值。
// 名称：swap<IAudioPlayer*>
// 地址：0x5ac80
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<IAudioPlayer*> >,
   std::is_move_constructible<IAudioPlayer*>, std::is_move_assignable<IAudioPlayer*> >::value,
   void>::type std::swap<IAudioPlayer*>(IAudioPlayer*&, IAudioPlayer*&) */

void std::swap<IAudioPlayer*>(IAudioPlayer **param_1,IAudioPlayer **param_2)

{
  type *ptVar1;
  IAudioPlayer *local_c;

  ptVar1 = move<IAudioPlayer*&>(param_1);
  local_c = *(IAudioPlayer **)ptVar1;
  ptVar1 = move<IAudioPlayer*&>(param_2);
  *param_1 = *(IAudioPlayer **)ptVar1;
  ptVar1 = move<IAudioPlayer*&>(&local_c);
  *param_2 = *(IAudioPlayer **)ptVar1;
  return;
}
