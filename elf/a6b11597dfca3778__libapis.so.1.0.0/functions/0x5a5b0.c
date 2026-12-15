// 功能：车辆属性发送适配器：param_2==10 时根据 std::function 目标函数指针识别值类型（int/vector/bytes/string）回写类型编号 0–3；param_2==0 时按 param_3 编号把对应的 int、int 向量、字节向量或字符串复制后调用 CfcpControl::send*VehiclePropValue。
// 名称：FUN_0005a5b0
// 地址：0x5a5b0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0005a5b0(CfcpControl *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *__src;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  size_t sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  void *local_44;
  void *local_40;
  int local_3c;
  void *local_38;
  void *local_34;
  int local_30;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == CfcpControl::sendIntVehiclePropValue) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == CfcpControl::sendIntVectorVehiclePropValue) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == CfcpControl::sendBytesVehiclePropValue) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if ((code *)*puVar3 != CfcpControl::sendStringVehiclePropValue) {
      return;
    }
    if (puVar3[1] == 0) {
      *puVar2 = 3;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    CfcpControl::sendIntVehiclePropValue
              (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
    break;
  case 1:
    piVar8 = (int *)param_4[4];
    uVar6 = *(undefined4 *)param_4[1];
    uVar7 = *(undefined4 *)param_4[2];
    uVar9 = *(undefined4 *)param_4[3];
    uVar4 = piVar8[1] - *piVar8;
    local_44 = (void *)0x0;
    local_40 = (void *)0x0;
    local_3c = 0;
    pvVar1 = (void *)0x0;
    if ((int)uVar4 >> 2 != 0) {
      if (0x1fffffff < (uint)((int)uVar4 >> 2)) {
LAB_0005a612:
        std::__throw_bad_alloc();
      }
      pvVar1 = operator_new(uVar4);
    }
    local_3c = uVar4 + (int)pvVar1;
    __src = (void *)*piVar8;
    sVar5 = piVar8[1] - (int)__src;
    local_44 = pvVar1;
    if (__src != (void *)piVar8[1]) {
      local_40 = pvVar1;
      pvVar1 = memmove(pvVar1,__src,sVar5);
    }
    local_40 = (void *)((int)pvVar1 + sVar5);
    CfcpControl::sendIntVectorVehiclePropValue(param_1,uVar6,uVar7,uVar9,&local_44);
    pvVar1 = local_44;
    goto LAB_0005a652;
  case 2:
    piVar8 = (int *)param_4[4];
    uVar6 = *(undefined4 *)param_4[1];
    uVar7 = *(undefined4 *)param_4[2];
    uVar9 = *(undefined4 *)param_4[3];
    uVar4 = piVar8[1] - *piVar8;
    local_38 = (void *)0x0;
    local_34 = (void *)0x0;
    local_30 = 0;
    if (uVar4 == 0) {
      local_34 = (void *)0x0;
    }
    else {
      if ((int)uVar4 < 0) goto LAB_0005a612;
      local_34 = operator_new(uVar4);
    }
    local_30 = uVar4 + (int)local_34;
    sVar5 = piVar8[1] - *piVar8;
    local_38 = local_34;
    if (sVar5 != 0) {
      local_34 = memmove(local_34,(void *)*piVar8,sVar5);
    }
    local_34 = (void *)((int)local_34 + sVar5);
    CfcpControl::sendBytesVehiclePropValue(param_1,uVar6,uVar7,uVar9,&local_38);
    pvVar1 = local_38;
LAB_0005a652:
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    break;
  case 3:
    uVar6 = *(undefined4 *)param_4[1];
    uVar7 = *(undefined4 *)param_4[2];
    uVar9 = *(undefined4 *)param_4[3];
    std::__cxx11::string::string((string *)&local_38,(string *)param_4[4]);
    CfcpControl::sendStringVehiclePropValue(param_1,uVar6,uVar7,uVar9,(string *)&local_38);
    std::__cxx11::string::_M_dispose();
  }
  return;
}
