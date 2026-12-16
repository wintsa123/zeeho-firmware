// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000964b2、FUN_00020326、FUN_0009696a、FUN_00096aa4、FUN_00096596，使用字符串 "dso_lib.c"，并访问全局量 LAB_00096828，根据条件分支处理。
// 名称：FUN_000966fa
// 地址：0x966fa
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_000966fa(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *local_c;

  bVar1 = false;
  if (param_1 == (int *)0x0) {
    local_c = (int *)FUN_000964b2(param_3);
    if (local_c == (int *)0x0) {
      FUN_00020326(0x25,0x70,0x41,"dso_lib.c",0xcc);
      goto LAB_00096828;
    }
    bVar1 = true;
    iVar2 = FUN_0009696a(local_c,2,param_4,0);
    if (iVar2 < 0) {
      FUN_00020326(0x25,0x70,100,"dso_lib.c",0xd3);
      goto LAB_00096828;
    }
  }
  else {
    local_c = param_1;
  }
  if (local_c[8] == 0) {
    if ((param_2 == 0) || (iVar2 = FUN_00096aa4(local_c,param_2), iVar2 != 0)) {
      if (local_c[8] == 0) {
        FUN_00020326(0x25,0x70,0x6f,"dso_lib.c",0xea);
      }
      else if (*(int *)(*local_c + 4) == 0) {
        FUN_00020326(0x25,0x70,0x6c,"dso_lib.c",0xef);
      }
      else {
        iVar2 = (**(code **)(*local_c + 4))(local_c);
        if (iVar2 != 0) {
          return local_c;
        }
        FUN_00020326(0x25,0x70,0x67,"dso_lib.c",0xf4);
      }
    }
    else {
      FUN_00020326(0x25,0x70,0x70,"dso_lib.c",0xe4);
    }
  }
  else {
    FUN_00020326(0x25,0x70,0x6e,"dso_lib.c",0xdc);
  }
LAB_00096828:
  if (bVar1) {
    FUN_00096596(local_c);
  }
  return (int *)0x0;
}
