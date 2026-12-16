// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025612、FUN_00026254、FUN_00020326、FUN_0002620c、FUN_00023ea8，使用字符串 "tasn_dec.c"，并访问全局量 LAB_000255f6，根据条件分支处理。
// 名称：FUN_0002547c
// 地址：0x2547c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0002547c(int param_1,int *param_2,undefined4 param_3,uint *param_4,undefined1 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  char local_22;
  char local_21;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;

  if (param_1 == 0) {
    return 0;
  }
  local_c = *param_4;
  local_10 = local_c & 0xc0;
  local_20 = *param_2;
  if ((local_c & 0x10) == 0) {
    uVar2 = FUN_00025612(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar2;
  }
  local_14 = FUN_00026254(&local_1c,0,0,&local_21,&local_22,&local_20,param_3,param_4[1],local_10,
                          param_5,param_6);
  local_18 = local_20;
  if (local_14 == 0) {
    FUN_00020326(0xd,0x84,0x3a,"tasn_dec.c",0x232);
    return 0;
  }
  if (local_14 == -1) {
    return 0xffffffff;
  }
  if (local_22 == '\0') {
    FUN_00020326(0xd,0x84,0x78,"tasn_dec.c",0x23a);
    return 0;
  }
  local_14 = FUN_00025612(param_1,&local_20,local_1c,param_4,0,param_6);
  if (local_14 == 0) {
    FUN_00020326(0xd,0x84,0x3a,"tasn_dec.c",0x242);
    return 0;
  }
  local_1c = local_1c - (local_20 - local_18);
  if (local_21 == '\0') {
    if (local_1c == 0) goto LAB_000255f6;
    FUN_00020326(0xd,0x84,0x77,"tasn_dec.c",600);
  }
  else {
    iVar1 = FUN_0002620c(&local_20,local_1c);
    if (iVar1 != 0) {
LAB_000255f6:
      *param_2 = local_20;
      return 1;
    }
    FUN_00020326(0xd,0x84,0x89,"tasn_dec.c",0x24d);
  }
  FUN_00023ea8(param_1,param_4);
  return 0;
}
