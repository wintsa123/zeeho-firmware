// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202cc34、FUN_4202d4e4、thunk_FUN_4202d47c，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_4202ccbc
// 地址：0x4202ccbc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
FUN_4202ccbc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,int param_5,
            undefined4 param_6,int *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  uVar2 = *param_4;
  switch(param_3) {
  case 0x62:
  case 0x68:
  case 0x69:
  case 0x75:
    uVar2 = FUN_4202cc34(param_1,param_2,uVar2,param_5,param_6,4,param_7);
    return uVar2;
  default:
    uVar2 = 0;
    break;
  case 100:
  case 0x74:
  case 0x78:
    uVar2 = FUN_4202cc34(param_1,param_2,uVar2,param_5,param_6,8,param_7);
    return uVar2;
  case 0x6e:
  case 0x71:
    uVar2 = FUN_4202cc34(param_1,param_2,uVar2,param_5,param_6,2,param_7);
    return uVar2;
  case 0x79:
    FUN_4202d4e4(auStack_20,uVar2,param_5);
    iVar1 = thunk_FUN_4202d47c(auStack_20,0,param_5,param_1,param_2);
    uVar2 = 0;
    if ((iVar1 != 0) && (uVar2 = 1, param_7 != (int *)0x0)) {
      uVar2 = 1;
      *param_7 = param_2 + param_5;
    }
  }
  return uVar2;
}
