// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020310
// 地址：0x20310
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00020310(char *param_1,int param_2)

{
  size_t sVar1;
  bool bVar2;

  sVar1 = strlen(param_1);
  bVar2 = false;
  if (sVar1 != 0) {
    if ((param_2 - 1U == sVar1) && (param_1[param_2 - 1U] != '\r')) {
      bVar2 = param_1[param_2 + -2] == '\n';
    }
    else {
      bVar2 = true;
    }
  }
  return bVar2;
}
