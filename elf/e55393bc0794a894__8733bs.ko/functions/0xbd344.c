// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 set_h2c_pkt_hdr_87xx、reset_ofld_feature_87xx、send_h2c_pkt_87xx，使用字符串 "[ERR]malloc adapter map "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000bd344
// 地址：0xbd344
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_000bd344(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_38;
  undefined2 local_36;
  undefined1 local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_32 = 0;
  uVar1 = *(undefined4 *)(param_1 + 0x98);
  local_38 = 3;
  local_36 = 0;
  local_34 = 1;
  set_h2c_pkt_hdr_87xx(param_1,&local_30,&local_38,&local_32);
  *(undefined2 *)(param_1 + 0x132) = local_32;
  if (*(int *)(param_1 + 0x100) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc),uVar1);
    *(int *)(param_1 + 0x100) = iVar2;
    if (iVar2 == 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc adapter map\n");
      reset_ofld_feature_87xx(param_1,1);
      return 4;
    }
  }
  iVar2 = 0;
  if ((*(char *)(param_1 + 0x1f0) == '\0') &&
     (iVar2 = send_h2c_pkt_87xx(param_1,&local_30), iVar2 != 0)) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]send h2c pkt\n");
    reset_ofld_feature_87xx(param_1,1);
  }
  return iVar2;
}
