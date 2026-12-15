// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "UTF-8"，并访问全局量 LAB_0008e518，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0008e500
// 地址：0x8e500
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0008e500(uint param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;

  uVar5 = param_1 & 0xffff;
  iVar1 = (int)param_1 >> 0x10;
  if (param_1 == 0xe) {
    pcVar3 = "UTF-8";
    if (*param_2 == 0) {
      pcVar3 = "ASCII";
    }
    goto LAB_0008e518;
  }
  if (uVar5 == 0xffff) {
    if (iVar1 < 6) {
      if (param_2[iVar1] == 0) {
        pcVar3 = "C";
      }
      else {
        pcVar3 = (char *)(param_2[iVar1] + 8);
      }
      goto LAB_0008e518;
    }
  }
  else {
    switch(iVar1) {
    case 1:
      if ((param_1 & 0xfffe) == 0) {
        pcVar3 = ".";
LAB_0008e54e:
        for (; pcVar4 = pcVar3, uVar5 != 0; uVar5 = uVar5 - 1) {
          do {
            pcVar3 = pcVar4 + 1;
            cVar2 = *pcVar4;
            pcVar4 = pcVar3;
          } while (cVar2 != '\0');
        }
        if ((iVar1 != 1) && (*pcVar3 != '\0')) {
          return CONCAT44(param_2[iVar1],pcVar3);
        }
        goto LAB_0008e518;
      }
      break;
    case 2:
      if (uVar5 < 0x32) {
        pcVar3 = "Sun";
        goto LAB_0008e54e;
      }
      break;
    case 5:
      if ((param_1 & 0xfffc) == 0) {
        pcVar3 = "^[yY]";
        goto LAB_0008e54e;
      }
    }
  }
  pcVar3 = "";
LAB_0008e518:
  return CONCAT44(param_2,pcVar3);
}
