// 功能：实现 _core_mqtt_compress：转换、编码或序列化数据；调用 strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_core_mqtt_compress
// 地址：0x36230
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int _core_mqtt_compress(int param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 *param_5)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 local_28 [4];
  undefined4 uStack_18;

  puVar5 = local_28;
  if (((param_1 == 0) || (param_2 == (char *)0x0)) || (param_5 == (undefined4 *)0x0)) {
    iVar2 = -0x101;
  }
  else {
    *param_5 = param_2;
    sVar1 = strlen(param_2);
    param_5[2] = param_3;
    param_5[3] = param_4;
    pcVar6 = *(code **)(param_1 + 0xcc);
    *(short *)(param_5 + 1) = (short)sVar1;
    iVar2 = (*pcVar6)(*(undefined4 *)(param_1 + 0xd0),param_5,local_28);
    if (-1 < iVar2) {
      do {
        uVar3 = *puVar5;
        uVar4 = puVar5[1];
        puVar5 = puVar5 + 2;
        *param_5 = uVar3;
        param_5[1] = uVar4;
        param_5 = param_5 + 2;
      } while (puVar5 != &uStack_18);
    }
  }
  return iVar2;
}
