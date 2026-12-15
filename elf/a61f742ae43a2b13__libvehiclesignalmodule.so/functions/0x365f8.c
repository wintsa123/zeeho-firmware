// 功能：执行 ListObjectsV2 异步回调的通用调用包装：复制结果与错误并转发给 std::function 订阅者，回调为空时抛出 bad_function_call。
// 名称：FUN_000365f8
// 地址：0x365f8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_000365f8(int *param_1)

{
  int iVar1;
  int *extraout_r1;
  int *piVar2;
  code *pcVar3;
  int *extraout_r3;
  int *piVar4;
  int iVar5;
  int local_1a4;
  ListObjectsV2Result aLStack_1a0 [212];
  AWSError<Aws::S3::S3Errors> aAStack_cc [180];

  iVar5 = param_1[2];
  pcVar3 = (code *)*param_1;
  iVar1 = param_1[1] >> 1;
  if (param_1[1] << 0x1f < 0) {
    pcVar3 = *(code **)(pcVar3 + *(int *)(iVar5 + iVar1));
  }
  (*pcVar3)(aLStack_1a0,iVar5 + iVar1,param_1 + 3);
  piVar2 = &local_1a4;
  piVar4 = param_1 + 99;
  local_1a4 = iVar5;
  if (param_1[0x61] == 0) {
    std::__throw_bad_function_call();
    Aws::Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_cc);
    Aws::S3::Model::ListObjectsV2Result::~ListObjectsV2Result(aLStack_1a0);
    __cxa_end_cleanup();
    piVar2 = extraout_r1;
    piVar4 = extraout_r3;
  }
  (*(code *)param_1[0x62])(param_1 + 0x5f,piVar2,param_1 + 3,aLStack_1a0,piVar4);
  Aws::Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_cc);
  Aws::S3::Model::ListObjectsV2Result::~ListObjectsV2Result(aLStack_1a0);
  return;
}
