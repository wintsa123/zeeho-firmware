// 功能：交换两个值。
// 名称：swap<IVideoPlayer*>
// 地址：0x55ff2
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<IVideoPlayer*> >,
   std::is_move_constructible<IVideoPlayer*>, std::is_move_assignable<IVideoPlayer*> >::value,
   void>::type std::swap<IVideoPlayer*>(IVideoPlayer*&, IVideoPlayer*&) */

void std::swap<IVideoPlayer*>(IVideoPlayer **param_1,IVideoPlayer **param_2)

{
  type *ptVar1;
  IVideoPlayer *local_c;

  ptVar1 = move<IVideoPlayer*&>(param_1);
  local_c = *(IVideoPlayer **)ptVar1;
  ptVar1 = move<IVideoPlayer*&>(param_2);
  *param_1 = *(IVideoPlayer **)ptVar1;
  ptVar1 = move<IVideoPlayer*&>(&local_c);
  *param_2 = *(IVideoPlayer **)ptVar1;
  return;
}
