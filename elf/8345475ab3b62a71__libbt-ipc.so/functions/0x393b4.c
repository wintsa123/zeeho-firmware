// 功能：在逗号分隔的参数串中定位指定序号的子参数，输出其起始指针及到下一个逗号/串尾的长度。
// 名称：cmdGetSubParameter
// 地址：0x393b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cmdGetSubParameter(uint param_1,char *param_2,char *param_3,undefined4 *param_4,short *param_5)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;

  *param_4 = 0;
  *param_5 = 0;
  if (param_1 != 0 && (char *)0x1 < param_3) {
    pcVar1 = (char *)0x0;
    uVar4 = 0;
    pcVar2 = param_2;
    do {
      if (*pcVar2 == ',') {
        uVar4 = uVar4 + 1 & 0xffff;
        if ((param_1 & 0xffff) == uVar4) {
          *param_4 = pcVar2 + 1;
        }
        else {
          pcVar3 = (char *)*param_4;
          if (pcVar3 != (char *)0x0 && pcVar3 <= pcVar2) {
            *param_5 = (short)pcVar2 - (short)pcVar3;
            return;
          }
        }
      }
      pcVar1 = (char *)((uint)(pcVar1 + 1) & 0xffff);
      pcVar2 = pcVar2 + 1;
    } while (pcVar1 < param_3);
    pcVar2 = (char *)*param_4;
    pcVar1 = pcVar2;
    while (pcVar1 != (char *)0x0) {
      pcVar3 = param_2 + (int)param_3;
      param_3 = (char *)((uint)(param_3 + -1) & 0xffff);
      pcVar1 = param_3;
      if (pcVar3[-1] != ',') {
        if (pcVar2 < pcVar3) {
          *param_5 = (short)pcVar3 - (short)pcVar2;
        }
        return;
      }
    }
  }
  return;
}
