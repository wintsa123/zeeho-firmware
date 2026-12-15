// 功能：根据 lightValueBuf 中相邻的阈值确定背光等级，低端返回 1，高端返回 5。
// 名称：BlackLight_LightLevel
// 地址：0x113fdc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BlackLight_LightLevel(int) */

int BlackLight_LightLevel(int param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 <= (int)lightValueBuf._0_4_) {
    return 1;
  }
  if (param_1 < (int)lightValueBuf._20_4_) {
    iVar1 = 0;
    piVar2 = (int *)lightValueBuf;
    while( true ) {
      iVar1 = iVar1 + 1;
      if ((*piVar2 < param_1) && (param_1 <= piVar2[1])) break;
      piVar2 = piVar2 + 1;
      if (iVar1 == 5) {
        return 0;
      }
    }
  }
  else {
    iVar1 = 5;
  }
  return iVar1;
}
