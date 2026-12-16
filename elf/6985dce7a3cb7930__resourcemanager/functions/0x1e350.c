// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000145a8、android::Mutex::lock、FUN_00020b68、FUN_00016f54、operator_new，使用字符串 "ResourceCluster"，读写参数对象字段。
// 名称：FUN_0001e350
// 地址：0x1e350
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001e350(int param_1,undefined4 *param_2,undefined4 param_3)

{
  void *pvVar1;
  Mutex *local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [20];

  FUN_000145a8(auStack_40,"ResourceCluster","addRootResource",1);
  local_48 = (Mutex *)(param_1 + 0x50);
  android::Mutex::lock(local_48);
  FUN_00020b68("ResourceCluster","add root resource : %s",*param_2);
  FUN_00016f54(auStack_34);
  pvVar1 = operator_new(0xec);
  FUN_0001f69c(pvVar1,0x10,param_2,auStack_34,param_3,*(undefined4 *)(param_1 + 0x30),
               *(undefined4 *)(param_1 + 0x34),param_1 + 0x38,param_1 + 0x28,param_1 + 0x2c);
  FUN_0001e238(auStack_44,pvVar1);
  FUN_0001e30e(param_1 + 0x3c,param_2,auStack_44);
  FUN_0001e254(auStack_44);
  FUN_000141ac(auStack_34);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_48);
  FUN_00014600(auStack_40);
  return;
}
