// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cnv_efuse_state_87xx、FUN_000bd246、FUN_000bd344，使用字符串 "[ERR]dump efsue drv/fw "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000bd67e
// 地址：0xbd67e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_000bd67e(int param_1,int param_2)

{
  int iVar1;

  *(undefined4 *)(param_1 + 300) = 2;
  iVar1 = cnv_efuse_state_87xx();
  if (iVar1 == 0) {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x1ac) == 0) {
        iVar1 = FUN_000bd246(param_1);
      }
      else {
        iVar1 = FUN_000bd344(param_1);
      }
    }
    else if (param_2 == 2) {
      iVar1 = FUN_000bd344(param_1);
    }
    else {
      iVar1 = FUN_000bd246(param_1);
    }
    if (iVar1 != 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]dump efsue drv/fw\n");
    }
  }
  else {
    iVar1 = 0x44;
  }
  return iVar1;
}
