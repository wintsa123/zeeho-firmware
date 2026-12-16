// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_get_log_level、fprintf、strlen、FUN_0002d578，使用字符串 "[GOC-E] hex_str:addr==NULL%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d730
// 地址：0x2d730
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d730(char *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  size_t sVar3;

  if (param_2 == (undefined1 *)0x0) {
    iVar2 = driver_get_log_level();
    if (iVar2 < 1) {
      return 0;
    }
    fprintf(stderr,"[GOC-E] hex_str:addr==NULL%s","\n");
    return 0;
  }
  if (param_1 == (char *)0x0) {
    iVar2 = driver_get_log_level();
    if (iVar2 < 1) {
      return 0;
    }
    fprintf(stderr,"[GOC-E] str:addr==NULL\n%s","");
    return 0;
  }
  sVar3 = strlen(param_1);
  if (sVar3 == 0xc) {
    uVar1 = FUN_0002d578(param_1,2);
    *param_2 = uVar1;
    uVar1 = FUN_0002d578(param_1 + 2);
    param_2[1] = uVar1;
    uVar1 = FUN_0002d578(param_1 + 4,2);
    param_2[2] = uVar1;
    uVar1 = FUN_0002d578(param_1 + 6,2);
    param_2[3] = uVar1;
    uVar1 = FUN_0002d578(param_1 + 8,2);
    param_2[4] = uVar1;
    uVar1 = FUN_0002d578(param_1 + 10,2);
    param_2[5] = uVar1;
    return 1;
  }
  iVar2 = driver_get_log_level();
  if (iVar2 < 1) {
    return 0;
  }
  fprintf(stderr,"[GOC-E] str_to_hex:str:%s invalid%s",param_1,"\n");
  return 0;
}
