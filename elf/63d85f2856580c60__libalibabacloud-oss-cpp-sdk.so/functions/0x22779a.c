// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00225d3c、FUN_00225d24、FUN_00225bd0、task、AlibabaCloud::OSS::Runnable::run，使用字符串 "task(%p) enter execute main thread"，并访问全局量 DAT_0027c34c，根据条件分支处理。
// 名称：FUN_0022779a
// 地址：0x22779a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0022779a(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  Runnable *this;
  undefined4 uVar4;

  iVar2 = FUN_00225d3c();
  if ((iVar2 == 0) || (iVar2 = FUN_00225d24(), iVar2 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_00225bd0(5,DAT_0027c34c,"task(%p) enter execute main thread",*param_1);
  }
  AlibabaCloud::OSS::Runnable::run((Runnable *)*param_1);
  this = (Runnable *)*param_1;
  if (this != (Runnable *)0x0) {
    AlibabaCloud::OSS::Runnable::~Runnable(this);
    operator_delete(this);
  }
  uVar4 = param_1[1];
  uVar3 = std::this_thread::get_id();
  FUN_002278e2(uVar4,uVar3);
  iVar2 = FUN_00225d3c();
  if ((iVar2 == 0) || (iVar2 = FUN_00225d24(), iVar2 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_00225bd0(5,DAT_0027c34c,"task(%p) leave execute main thread",*param_1);
  }
  return;
}
