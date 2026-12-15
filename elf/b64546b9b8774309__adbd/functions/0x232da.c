// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000279b6、FUN_00020326、FUN_00027a16、FUN_0002dd30、FUN_00029ee4，使用字符串 "a_int.c"，并访问全局量 LAB_000233cc，根据条件分支处理。
// 名称：FUN_000232da
// 地址：0x232da
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_000232da(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *local_c;

  if (param_2 == (int *)0x0) {
    local_c = (int *)FUN_000279b6(2);
  }
  else {
    local_c = param_2;
  }
  if (local_c == (int *)0x0) {
    FUN_00020326(0xd,0x8b,0x3a,"a_int.c",0x19f);
LAB_000233cc:
    if (local_c != param_2) {
      FUN_00027a16(local_c);
    }
    local_c = (int *)0x0;
  }
  else {
    if (*(int *)(param_1 + 0xc) == 0) {
      local_c[1] = 2;
    }
    else {
      local_c[1] = 0x102;
    }
    iVar1 = FUN_0002dd30(param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar2 = iVar1 + 7;
      if (-1 < iVar1) {
        iVar2 = iVar1;
      }
      iVar1 = (iVar2 >> 3) + 1;
    }
    if (*local_c <= iVar1 + 3) {
      iVar1 = FUN_00029ee4(local_c[2],iVar1 + 4,"a_int.c",0x1a9);
      if (iVar1 == 0) {
        FUN_00020326(0xd,0x8b,0x41,"a_int.c",0x1ac);
        goto LAB_000233cc;
      }
      local_c[2] = iVar1;
    }
    iVar1 = FUN_0002e48a(param_1,local_c[2]);
    *local_c = iVar1;
    if (*local_c == 0) {
      *(undefined1 *)local_c[2] = 0;
      *local_c = 1;
    }
  }
  return local_c;
}
