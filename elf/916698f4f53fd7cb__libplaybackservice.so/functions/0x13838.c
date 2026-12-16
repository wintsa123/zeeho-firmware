// 功能：构造 PlayerService 对象。
// 名称：PlayerService
// 地址：0x13838
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* PlayerService::PlayerService() */

PlayerService * __thiscall PlayerService::PlayerService(PlayerService *this)

{
  TransCaller *this_00;

  *(undefined ***)this = &PTR__PlayerService_00026c68;
  this_00 = operator_new(0x24);
  TransCaller::TransCaller(this_00,(CalleeService *)this,-1,-1);
  *(TransCaller **)(this + 4) = this_00;
  TransCaller::run();
  return this;
}
