// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053d50、FUN_0005ada0、FUN_000555e4、FUN_0005ad18，操作全局量 LAB_0005dd5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005dd02
// 地址：0x5dd02
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005dd02(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  code *pcVar3;
  undefined4 local_4c;
  int local_48;
  int local_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [36];

  pcVar3 = *(code **)(*param_1 + 0x918);
  if (pcVar3 == (code *)0x0) {
    return;
  }
  iVar1 = (*pcVar3)(*(undefined4 *)(*param_1 + 0x8ac),auStack_40,auStack_38,&local_4c,&local_48,
                    &local_44);
  if (iVar1 == 0) {
    if (param_1[0x1f] == 0) {
      FUN_00053d50(param_1,(int)param_1 + 0x56,param_1 + 0x1e);
      param_1[0x1f] = 1;
    }
    FUN_0005ada0(param_3,*param_1 + 0x84c,(int)param_1 + 0x56,param_1[0x1e]);
    if (local_48 == 0) {
      puVar2 = (undefined1 *)(*param_1 + 0x84c);
      goto LAB_0005dd5c;
    }
  }
  else {
    if (local_44 != 0) {
      iVar1 = param_1[0x17f];
      *(int *)(iVar1 + 0x24) = local_44;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      if (param_2 != 0) {
        FUN_000555e4(param_1,param_2,local_44,0,0);
      }
    }
    FUN_0005ada0(param_3,*param_1 + 0x84c,auStack_38,local_4c);
    if (local_48 == 0) {
      puVar2 = auStack_40;
      goto LAB_0005dd5c;
    }
  }
  puVar2 = (undefined1 *)((int)param_1 + 0x4e);
LAB_0005dd5c:
  FUN_0005ad18(param_3,puVar2);
  return;
}
