// 功能：构造 ExactTestMemorySystem 对象。
// 名称：ExactTestMemorySystem
// 地址：0x9dcdc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* ExactTestMemorySystem::ExactTestMemorySystem(unsigned int, unsigned int) */

ExactTestMemorySystem * __thiscall
ExactTestMemorySystem::ExactTestMemorySystem(ExactTestMemorySystem *this,uint param_1,uint param_2)

{
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  AssertionResult aAStack_3c [8];
  AssertHelper aAStack_34 [4];
  internal aiStack_30 [24];
  Message aMStack_18 [4];
  uint local_14;

  BaseTestMemorySystem::BaseTestMemorySystem((BaseTestMemorySystem *)this);
  *(undefined ***)this = &PTR__ExactTestMemorySystem_000eb678;
  *(uint *)(this + 0x38) = param_1;
  *(uint *)(this + 0x3c) = param_2;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  std::mutex::mutex((mutex *)(this + 0x4c));
  pvVar2 = malloc(param_1 << 2);
  *(void **)(this + 0x48) = pvVar2;
  testing::AssertionResult::AssertionResult<ExactTestMemorySystem::TaggedMemoryTracker**>
            (aAStack_3c,(TaggedMemoryTracker ***)(this + 0x48),(type *)0x0);
  bVar1 = testing::AssertionResult::operator_cast_to_bool(aAStack_3c);
  if (!bVar1) {
    testing::internal::GetBoolAssertionFailureMessage_abi_cxx11_
              (aiStack_30,aAStack_3c,"m_buckets","false","true");
    uVar3 = std::__cxx11::string::c_str();
    testing::internal::AssertHelper::AssertHelper
              (aAStack_34,1,
               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/MemoryTesting.cpp"
               ,0x67,uVar3);
    testing::Message::Message(aMStack_18);
    testing::internal::AssertHelper::operator=(aAStack_34,aMStack_18);
    testing::Message::~Message(aMStack_18);
    testing::internal::AssertHelper::~AssertHelper(aAStack_34);
    std::__cxx11::string::~string((string *)aiStack_30);
  }
  testing::AssertionResult::~AssertionResult(aAStack_3c);
  for (local_14 = 0; (*(int *)(this + 0x48) != 0 && (local_14 < param_1)); local_14 = local_14 + 1)
  {
    *(undefined4 *)(local_14 * 4 + *(int *)(this + 0x48)) = 0;
  }
  return this;
}
