// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c5700、FUN_000204c8、FUN_00020f7a，使用字符串 "EAP-SAKE: Failed to allocate memory request"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006e06c
// 地址：0x6e06c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006e06c(undefined1 *param_1,uint param_2,int param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = FUN_000c5700(0,0x30,param_3 + 3,2,param_2 & 0xff,param_2);
  if (iVar2 == 0) {
    FUN_000204c8(5,"EAP-SAKE: Failed to allocate memory request");
  }
  else {
    puVar3 = (undefined1 *)FUN_00020f7a(iVar2,3);
    *puVar3 = 2;
    uVar1 = *param_1;
    puVar3[2] = param_4;
    puVar3[1] = uVar1;
  }
  return iVar2;
}
