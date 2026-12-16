// 功能：实现 publish：设置、写入或发送数据；调用 accessory::ServiceAnnouncer::publish，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：publish
// 地址：0x216f4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceAnnouncer::publish(android::sp<accessory::ServiceInfo>&,
   android::sp<accessory::ServiceBase>&) */

void accessory::ServiceAnnouncer::publish(sp *param_1,sp *param_2)

{
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000216fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 8))();
  return;
}
