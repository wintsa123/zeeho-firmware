// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011f44、printf、u、putchar、FUN_00012bc4，使用字符串 "%s"，根据条件分支处理。
// 名称：FUN_00012c90
// 地址：0x12c90
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_00012c90(undefined4 param_1,uint param_2,int param_3,int param_4,undefined4 param_5,
                 char *param_6,undefined2 param_7,ushort param_8,undefined4 param_9)

{
  undefined1 local_c;
  undefined1 uStack_b;

  local_c = (undefined1)param_7;
  uStack_b = (undefined1)((ushort)param_7 >> 8);
  FUN_00011f44(stdout);
  printf("%s ",param_5);
  if (param_4 == -0x10012) {
    printf("No Such Record");
  }
  else if (param_4 == 0) {
    printf("can be reached at %s:%u (interface %d)",param_6,(uint)CONCAT11(local_c,uStack_b),param_3
          );
  }
  else {
    printf("error code %d\n",param_4);
  }
  if (param_2 != 0) {
    printf(" Flags: %X",param_2);
  }
  if ((param_4 == 0) && (1 < param_8)) {
    putchar(10);
    FUN_00012bc4(param_8,param_9);
  }
  putchar(10);
  if ((param_2 & 1) == 0) {
    fflush(stdout);
  }
  return;
}
