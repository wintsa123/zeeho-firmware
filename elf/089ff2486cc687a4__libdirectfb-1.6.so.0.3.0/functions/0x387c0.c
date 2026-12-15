// 功能：实现 CoreSlaveDispatch__Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreSlaveDispatch__Dispatch、Core_PushIdentity、ICoreSlave_Real::GetData、Core_PopIdentity、ICoreSlave_Real::PutData，操作全局量 PTR_GetData_000bd6b0，根据条件分支处理，读写参数对象字段。
// 名称：CoreSlaveDispatch__Dispatch
// 地址：0x387c0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::CoreSlaveDispatch__Dispatch(__DFB_CoreDFB*, unsigned long, int, void*, unsigned int,
   void*, unsigned int, unsigned int*) */

undefined4
DirectFB::CoreSlaveDispatch__Dispatch
          (__DFB_CoreDFB *param_1,ulong param_2,int param_3,void *param_4,uint param_5,void *param_6
          ,uint param_7,uint *param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **local_1c;
  undefined4 local_18;
  __DFB_CoreDFB *local_14;

  Core_PushIdentity(param_2);
  local_18 = core_dfb;
  local_1c = &PTR_GetData_000bd6b0;
  local_14 = param_1;
  if (param_3 == 1) {
    uVar3 = ICoreSlave_Real::GetData
                      ((ICoreSlave_Real *)&local_1c,*(void **)param_4,*(uint *)((int)param_4 + 4),
                       (uchar *)((int)param_6 + 4));
    iVar2 = *(int *)((int)param_4 + 4);
    *(undefined4 *)param_6 = uVar3;
    *param_8 = iVar2 + 4;
    Core_PopIdentity();
    return 0;
  }
  if (param_3 == 2) {
    uVar3 = 0;
    uVar1 = ICoreSlave_Real::PutData
                      ((ICoreSlave_Real *)&local_1c,*(void **)param_4,*(uint *)((int)param_4 + 4),
                       (uchar *)((int)param_4 + 8));
    *(undefined4 *)param_6 = uVar1;
    *param_8 = 4;
  }
  else {
    uVar3 = 0x192fa3c4;
  }
  Core_PopIdentity();
  return uVar3;
}
