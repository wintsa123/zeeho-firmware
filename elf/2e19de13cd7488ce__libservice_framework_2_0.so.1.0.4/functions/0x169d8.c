// 功能：实现 deserialization：中止执行流程或报告断言失败；调用 service_framework::IPCUIntArray::deserialization、malloc、__assert_fail，使用字符串 "value!=NULL"，根据条件分支处理，读写参数对象字段。
// 名称：deserialization
// 地址：0x169d8
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCUIntArray::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCUIntArray::deserialization(IPCUIntArray *this,Deserialization *param_1)

{
  int iVar1;
  void *pvVar2;

  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(int *)(this + 8) = iVar1;
  if (iVar1 < 1) {
    return;
  }
  pvVar2 = malloc(iVar1 << 2);
  *(void **)(this + 4) = pvVar2;
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("value!=NULL","protocol/IPCClass.cpp",0xb6,
                  "virtual void service_framework::IPCUIntArray::deserialization(service_framework::Deserialization&)"
                 );
  }
                    /* WARNING: Could not recover jumptable at 0x00016a18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))(param_1,pvVar2,iVar1 << 2);
  return;
}
