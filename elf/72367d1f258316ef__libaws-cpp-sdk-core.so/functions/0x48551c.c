// 功能：解析并跳过 PEM 的 BEGIN/END 行，校验标签串并推进游标
// 名称：FUN_0048551c
// 地址：0x48551c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0048551c(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0048659c(param_1,0x2d);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00486646(param_1,0x2d,1,0x40,0);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_00485fc2(param_1,param_2);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        iVar1 = FUN_00485fc2(param_1,param_3);
        if (iVar1 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          iVar1 = FUN_00486646(param_1,0x2d,1,0x40,0);
          if (iVar1 < 0) {
            uVar2 = 0xffffffff;
          }
          else {
            iVar1 = strncmp(param_2,"END ",4);
            if (((iVar1 == 0) && (iVar1 = FUN_00485e5e(param_1,"BEGIN "), iVar1 == 0)) &&
               (iVar1 = FUN_00482842(param_1,1), iVar1 < 0)) {
              uVar2 = 0xffffffff;
            }
            else {
              uVar2 = FUN_00485ef0(param_1,0);
            }
          }
        }
      }
    }
  }
  return uVar2;
}
