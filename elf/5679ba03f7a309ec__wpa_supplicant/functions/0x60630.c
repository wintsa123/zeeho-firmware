// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846，使用字符串 "Invitation Response TX callback: success=%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00060630
// 地址：0x60630
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00060630(int *param_1,int param_2)

{
  code *pcVar1;

  FUN_00054846(param_1,"Invitation Response TX callback: success=%d",param_2);
  (**(code **)(*param_1 + 0x8c0))(*(undefined4 *)(*param_1 + 0x8ac));
  if (param_2 == 0) {
    FUN_00054846(param_1,
                 "Assume Invitation Response was actually received by the peer even though Ack was not reported"
                );
  }
  pcVar1 = *(code **)(*param_1 + 0x8fc);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(*param_1 + 0x8ac),param_1 + 0x140,param_1[0x143],param_1 + 0x137,
              param_1[0x13f],param_1 + 0x144,*(undefined1 *)((int)param_1 + 0x516),param_1[0x146]);
  }
  return;
}
