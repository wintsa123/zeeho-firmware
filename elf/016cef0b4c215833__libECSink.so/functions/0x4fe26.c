// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x4fe26
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<OALServiceBase>, std::allocator<std::shared_ptr<OALServiceBase> >
   >::~vector() */

vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>> * __thiscall
std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
~vector(vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
        *this)

{
  allocator *paVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;

  psVar2 = *(shared_ptr **)this;
  psVar3 = *(shared_ptr **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
                       *)this);
  _Destroy<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>(psVar2,psVar3,paVar1);
  _Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
  ~_Vector_base((_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
                 *)this);
  return this;
}
