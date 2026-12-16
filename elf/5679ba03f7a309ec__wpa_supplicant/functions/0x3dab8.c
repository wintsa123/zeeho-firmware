// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000252ba、FUN_00020888，使用字符串 "TDLS: No HE 6 GHz band capabilities received"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003dab8
// 地址：0x3dab8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003dab8(int *param_1,int *param_2)

{
  int iVar1;

  if (*param_1 == 0) {
    FUN_000204c8(2,"TDLS: No HE 6 GHz band capabilities received");
  }
  else {
    if (*param_2 == 0) {
      iVar1 = FUN_000252ba(2);
      *param_2 = iVar1;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
    *(undefined2 *)*param_2 = *(undefined2 *)*param_1;
    FUN_00020888(2,"TDLS: Peer 6 GHz band HE capabilities",*param_2);
  }
  return 0;
}
