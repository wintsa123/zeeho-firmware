// 功能：实现 initialize：初始化、分配或创建对象并建立所需关联；调用 ECIntegration::initialize、get、fprintf、fputc，使用字符串 "failed to initialize ECSDK, rt=%d"，根据条件分支处理，返回处理结果。
// 名称：initialize
// 地址：0x4e6fa
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::initialize() */

void __thiscall ECIntegration::initialize(ECIntegration *this)

{
  undefined4 uVar1;
  int param2;
  undefined4 uVar2;
  code *pcVar3;

  uVar2 = *(undefined4 *)(this + 0x1f0);
  pcVar3 = *(code **)(**(int **)(this + 0x1f0) + 8);
  uVar1 = std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2> *)
                     (this + 0x1e0));
  param2 = (*pcVar3)(uVar2,this + 500,this + 0xf00,this + 0x1308,uVar1);
  if (param2 != 0) {
    fprintf(stderr,"failed to initialize ECSDK, rt=%d",param2);
    fputc(10,stderr);
  }
  return;
}
