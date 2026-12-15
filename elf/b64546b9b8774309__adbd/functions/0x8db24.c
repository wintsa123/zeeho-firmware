// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_00029df8、FUN_0002de30、FUN_0002a054，使用字符串 "ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008db24
// 地址：0x8db24
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0008db24(int param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0) {
    FUN_00020326(0x10,0x6c,0x6c,"ec_lib.c",0x52);
    piVar2 = (int *)0x0;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    FUN_00020326(0x10,0x6c,0x42,"ec_lib.c",0x57);
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00029df8(0xac,"ec_lib.c",0x5b);
    if (piVar2 == (int *)0x0) {
      FUN_00020326(0x10,0x6c,0x41,"ec_lib.c",0x5e);
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = param_1;
      piVar2[0x11] = 0;
      piVar2[1] = 0;
      FUN_0002de30(piVar2 + 2);
      FUN_0002de30(piVar2 + 7);
      piVar2[0xc] = 0;
      piVar2[0xd] = 0;
      piVar2[0xe] = 4;
      piVar2[0xf] = 0;
      piVar2[0x10] = 0;
      iVar1 = (**(code **)(param_1 + 4))(piVar2);
      if (iVar1 == 0) {
        FUN_0002a054(piVar2);
        piVar2 = (int *)0x0;
      }
    }
  }
  return piVar2;
}
