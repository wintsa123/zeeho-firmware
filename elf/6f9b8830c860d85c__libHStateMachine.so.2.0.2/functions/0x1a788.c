// 功能：构造 Message 对象。
// 名称：Message
// 地址：0x1a788
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0001a7c2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* HierarchicalStateMachine::Message::Message(HierarchicalStateMachine::Message const&) */

Message * __thiscall HierarchicalStateMachine::Message::Message(Message *this,Message *param_1)

{
  void *pvVar1;
  void *pvVar2;
  string *psVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;

  uVar8 = *(int *)(param_1 + 4) - *(int *)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  uVar5 = ((int)uVar8 >> 3) * -0x55555555;
  pvVar1 = (void *)0x0;
  pvVar2 = (void *)((int)uVar8 >> 3);
  if (uVar5 != 0) {
    if (0x5555555 < uVar5) {
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar8);
    pvVar2 = pvVar1;
  }
  *(void **)this = pvVar1;
  *(void **)(this + 4) = pvVar1;
  *(uint *)(this + 8) = uVar8 + (int)pvVar1;
  psVar3 = std::__uninitialized_copy<false>::
           __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
                     (pvVar2,*(undefined4 *)(param_1 + 4));
  *(string **)(this + 4) = psVar3;
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = uVar4;
  *(undefined4 *)(this + 0x14) = uVar6;
  *(undefined4 *)(this + 0x18) = uVar7;
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  uVar6 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = uVar4;
  *(undefined4 *)(this + 0x20) = uVar6;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  FUN_00018b0e();
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x30) = uVar4;
  FUN_00018b0e();
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x34) = uVar4;
  FUN_00018ad2();
  return this;
}
