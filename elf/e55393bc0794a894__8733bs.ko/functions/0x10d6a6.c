// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x188、0x278，返回处理结果。
// 名称：FUN_0010d6a6
// 地址：0x10d6a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool FUN_0010d6a6(int param_1)

{
  char cVar1;
  char cVar2;

  cVar2 = *(char *)(param_1 + 0xd3);
  if ((cVar2 == '\0') && (*(char *)(param_1 + 0xd4) == '\0')) {
    if (*(char *)(param_1 + 0xd5) == '\0') {
      cVar2 = '\0';
      if (((((*(char *)(param_1 + 10) != '\x01') && (5 < *(byte *)(param_1 + 0x1e))) &&
           (cVar2 = *(char *)(param_1 + 0x104), cVar2 != '\0')) &&
          ((*(byte *)(param_1 + 0x1e) < 0x28 && (*(byte *)(param_1 + 0x188) < 2)))) &&
         ((*(char *)(param_1 + 0x91) != '\x03' && *(char *)(param_1 + 0x91) != '\0' ||
          (cVar2 = '\x01', *(char *)(param_1 + 0x8c) != '\0' && *(char *)(param_1 + 0x8c) != '\x03')
          ))) {
        if (*(int *)(param_1 + 0x80) == 0) {
          cVar1 = *(char *)(param_1 + 0x8c);
        }
        else {
          cVar1 = *(char *)(param_1 + 0x8d);
        }
        cVar2 = '\0';
        if ((*(char *)(param_1 + 0x93) == '\0' || *(char *)(param_1 + 0x93) == '\x03') &&
           (cVar2 = '\0', cVar1 == '\0' || cVar1 == '\x03')) {
          return *(uint *)(param_1 + 0x278) < 6;
        }
      }
    }
    else {
      cVar2 = '\0';
    }
  }
  return (bool)cVar2;
}
