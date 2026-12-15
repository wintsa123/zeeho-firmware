// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00070754、FUN_00034330、FUN_00033632、FUN_000337d8、FUN_000337a0，使用字符串 "EXPORTER_EAP_TLS_Key_Material"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00058fa2
// 地址：0x58fa2
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00058fa2(undefined4 param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 local_1c [8];

  local_1c[0] = 0x19;
  if ((*(int *)(param_2 + 0x34) == 10) && (*(int *)(param_2 + 0x58) == 0)) {
    bVar1 = *(int *)(param_2 + 0x30) != 0;
    if (bVar1) {
      pcVar4 = "EXPORTER_EAP_TLS_Key_Material";
      puVar5 = local_1c;
    }
    else {
      pcVar4 = "client EAP encryption";
      puVar5 = (undefined1 *)0x0;
    }
    iVar2 = FUN_00070754(param_1,param_2,pcVar4,puVar5,bVar1,0x80);
    if (iVar2 != 0) {
      iVar3 = FUN_00034330(iVar2 + 0x40);
      FUN_00033632(iVar2,0x80);
      if (iVar3 == 0) {
        return 0;
      }
      *param_3 = 0x40;
      FUN_000337d8(2,"EAP-PEAP: Derived EMSK",iVar3);
      return iVar3;
    }
    FUN_000337a0(2,"EAP-PEAP: Failed to derive EMSK");
  }
  return 0;
}
