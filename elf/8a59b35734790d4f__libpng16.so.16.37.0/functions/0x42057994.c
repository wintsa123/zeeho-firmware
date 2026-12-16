// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "0123456789ABCDEF0123456789ABCDEF"，并访问全局量 LAB_420579cc，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_42057994
// 地址：0x42057994
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

char * FUN_42057994(char *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;

  pcVar3 = (char *)(param_2 + -1);
  bVar6 = false;
  *(undefined1 *)(param_2 + -1) = 0;
  if (param_1 < pcVar3) {
    iVar4 = 1;
    iVar1 = 0;
LAB_420579cc:
    do {
      switch(param_3) {
      case 1:
        break;
      case 2:
        iVar4 = param_3;
        break;
      case 4:
        iVar4 = 2;
      case 3:
        pcVar3 = pcVar3 + -1;
        uVar2 = param_4 >> 4;
        *pcVar3 = "0123456789ABCDEF0123456789ABCDEF"[(param_4 & 0xf) + 0x10];
        goto LAB_420579ea;
      case 5:
        bVar6 = bVar6 || param_4 % 10 != 0;
        if (bVar6) {
          pcVar3 = pcVar3 + -1;
          *pcVar3 = "0123456789ABCDEF0123456789ABCDEF"[param_4 % 10 + 0x10];
        }
        uVar2 = param_4 / 10;
        iVar4 = param_3;
LAB_420579ea:
        iVar1 = iVar1 + 1;
        if (param_3 == 5 && iVar1 == 5) goto LAB_420579f4;
        goto LAB_42057a26;
      default:
        iVar1 = iVar1 + 1;
        uVar2 = 0;
        goto LAB_42057a26;
      }
      iVar1 = iVar1 + 1;
      pcVar3 = pcVar3 + -1;
      uVar2 = param_4 / 10;
      *pcVar3 = "0123456789ABCDEF0123456789ABCDEF"[param_4 % 10 + 0x10];
      if (param_3 == 5 && iVar1 == 5) {
LAB_420579f4:
        if (pcVar3 <= param_1) {
          return pcVar3;
        }
        if (!bVar6) {
          if (uVar2 == 0) {
            pcVar3[-1] = '0';
            return pcVar3 + -1;
          }
          iVar1 = 5;
          param_4 = uVar2;
          goto LAB_420579cc;
        }
        pcVar3 = pcVar3 + -1;
        *pcVar3 = '.';
        iVar1 = 5;
      }
LAB_42057a26:
      if (pcVar3 <= param_1) {
        return pcVar3;
      }
      bVar5 = iVar4 == iVar1;
      if (iVar4 <= iVar1) {
        bVar5 = uVar2 == 0;
      }
      param_4 = uVar2;
    } while (!bVar5);
  }
  return pcVar3;
}
