// 功能：内部函数：中止执行流程或报告断言失败；调用 __android_log_print、abort、memcmp，使用字符串 "ProfileConnectManager"，并访问全局量 DAT_0006ba8c，根据条件分支处理。
// 名称：FUN_000442fc
// 地址：0x442fc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000442fc(void *param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_48;
  undefined2 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (param_1 == (void *)0x0) {
    __android_log_print(6,"ProfileConnectManager",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/ProfileConnectManager.cpp",
                        "getLocalIdByAddress",0x1e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar3 = 0;
  while( true ) {
    if ((uint)(DAT_0006ba8c - DAT_0006ba88 >> 5) <= uVar3) {
      return 0;
    }
    puVar2 = (undefined4 *)(DAT_0006ba88 + uVar3 * 0x20);
    local_48 = *puVar2;
    uStack_3c = puVar2[1];
    uStack_38 = puVar2[2];
    uStack_34 = puVar2[3];
    local_30 = puVar2[4];
    uStack_2c = puVar2[5];
    uStack_28 = puVar2[6];
    uStack_24 = puVar2[7];
    local_44 = (undefined2)uStack_3c;
    local_40 = local_48;
    iVar1 = memcmp(&local_48,param_1,6);
    if (iVar1 == 0) break;
    uVar3 = uVar3 + 1;
  }
  *param_2 = uVar3;
  return 1;
}
