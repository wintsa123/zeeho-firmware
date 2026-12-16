// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp，使用字符串 "EXCESSIVE"，根据条件分支处理，返回处理结果。
// 名称：FUN_00020e20
// 地址：0x20e20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00020e20(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcasecmp(param_1,"EXCESSIVE");
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = strcasecmp(param_1,"MSGDUMP");
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = strcasecmp(param_1,"DEBUG");
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        iVar1 = strcasecmp(param_1,"INFO");
        if (iVar1 == 0) {
          uVar2 = 3;
        }
        else {
          iVar1 = strcasecmp(param_1,"WARNING");
          if (iVar1 == 0) {
            uVar2 = 4;
          }
          else {
            iVar1 = strcasecmp(param_1,"ERROR");
            if (iVar1 == 0) {
              uVar2 = 5;
            }
            else {
              uVar2 = 0xffffffff;
            }
          }
        }
      }
    }
  }
  return uVar2;
}
