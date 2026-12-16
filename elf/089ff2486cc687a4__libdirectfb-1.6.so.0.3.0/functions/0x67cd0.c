// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_layer_screen、dfb_layer_id_translated、dfb_layer_get_description，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00067cd0
// 地址：0x67cd0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00067cd0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  iVar1 = dfb_layer_screen();
  if (*param_2 == iVar1) {
    iVar1 = dfb_layer_id_translated(param_1);
    if (iVar1 == 0) {
      bVar3 = 0;
    }
    else {
      bVar3 = *(byte *)(dfb_config + 0xf1) & 1;
    }
    if (bVar3 == 0) {
      dfb_layer_get_description(param_1,&local_60);
      uVar2 = (*(code *)param_2[1])
                        (iVar1,local_60,uStack_5c,uStack_58,local_54,uStack_50,uStack_4c,uStack_48,
                         local_44,uStack_40,uStack_3c,uStack_38,local_34,uStack_30,uStack_2c,
                         uStack_28,local_24,param_2[2]);
      return uVar2;
    }
  }
  return 0;
}
