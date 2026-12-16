// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086f10、FUN_00097514、FUN_0008b864、FUN_000974ee，使用字符串 "[%s]:%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b114
// 地址：0x1b114
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b114(short *param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [128];

  if (*param_1 == 2) {
    uVar3 = 0x10;
  }
  else {
    uVar3 = 0x1c;
  }
  iVar1 = FUN_00086f10(param_1,uVar3,auStack_90,0x80,auStack_a0,0x10,param_2 | 2);
  if (iVar1 == 0) {
    if ((int)(param_2 << 0x1e) < 0) {
      uVar3 = FUN_00097514(auStack_90);
    }
    else {
      if ((*param_1 == 10) && (iVar1 = FUN_0008b864(auStack_90,0x3a), iVar1 != 0)) {
        pcVar2 = "[%s]:%s";
      }
      else {
        pcVar2 = "%s:%s";
      }
      uVar3 = FUN_000974ee(pcVar2,auStack_90,auStack_a0);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
