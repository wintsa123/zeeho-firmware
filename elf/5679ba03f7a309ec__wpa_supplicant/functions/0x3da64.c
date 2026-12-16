// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000252ba、FUN_00020888，使用字符串 "TDLS: No supported vht capabilities received"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003da64
// 地址：0x3da64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003da64(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (*param_1 == 0) {
    FUN_000204c8(2,"TDLS: No supported vht capabilities received");
  }
  else {
    if (*param_2 == 0) {
      iVar1 = FUN_000252ba(0xc);
      *param_2 = iVar1;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
    puVar2 = (undefined4 *)*param_1;
    puVar3 = (undefined4 *)*param_2;
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3[2] = puVar2[2];
    FUN_00020888(2,"TDLS: Peer VHT capabilities",*param_2,0xc);
  }
  return 0;
}
