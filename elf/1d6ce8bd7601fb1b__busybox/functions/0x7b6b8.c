// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950，使用字符串 "%cdma%u"，并访问全局量 DAT_000bad7d，根据条件分支处理。
// 名称：FUN_0007b6b8
// 地址：0x7b6b8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007b6b8(uint param_1,uint param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  iVar2 = 0;
  uVar3 = 0;
  pcVar4 = param_4;
  do {
    if ((int)(param_2 << 0x1f) < 0) {
      FUN_0008a950(&DAT_000bad7d,param_3,iVar2);
      cVar1 = *param_4;
      *param_4 = '\x01';
      if (cVar1 != '\0') {
        uVar3 = 1;
      }
    }
    else if ((int)(param_1 << 0x1f) < 0) {
      FUN_0008a950("%cdma%u ",param_3,iVar2,param_1 << 0x1f,pcVar4);
    }
    param_1 = param_1 >> 1;
    iVar2 = iVar2 + 1;
    param_2 = param_2 >> 1;
  } while (iVar2 != 8);
  return uVar3;
}
