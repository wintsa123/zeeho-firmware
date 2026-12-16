// 功能：实现 fusion_call_execute2：解析输入并执行相应处理流程；调用 direct_thread_self、_fusion_event_dispatcher_process，根据条件分支处理，读写参数对象字段。
// 名称：fusion_call_execute2
// 地址：0x13b98
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
fusion_call_execute2
          (int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  pcVar3 = (code *)param_1[3];
  if (pcVar3 == (code *)0x0) {
    return 0x192fa3bd;
  }
  local_58 = &local_54;
  if ((int)param_2 < 0) {
    iVar2 = direct_thread_self();
    if (*(int *)(*(int *)(*param_1 + 0x580) + 0x23c) != iVar2) {
      local_50 = param_1[3];
      local_48 = param_1[5];
      local_24 = 0;
      local_54 = 0;
      local_4c = 0;
      local_34 = 0;
      uStack_30 = 0;
      local_2c = 0;
      uStack_28 = 0;
      local_38 = param_5;
      local_44 = param_2;
      local_40 = param_3;
      uStack_3c = param_4;
      uVar1 = _fusion_event_dispatcher_process(*(int *)(*param_1 + 0x580),&local_54,&local_58);
      if (((uint)(param_6 != (undefined4 *)0x0) & ~param_2) == 0) {
        return uVar1;
      }
      *param_6 = local_58[8];
      return uVar1;
    }
    pcVar3 = (code *)param_1[3];
  }
  uVar1 = (*pcVar3)(1,param_3,param_4,param_1[5],0,param_6);
  return uVar1;
}
