// 功能：实现 _gfortran_string_index：处理相关业务逻辑；操作全局量 LAB_000a057c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_string_index
// 地址：0xa0514
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_string_index(uint param_1,int param_2,uint param_3,int param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_3 == 0) {
    iVar4 = param_1 + 1;
    if (param_5 == 0) {
      return 1;
    }
  }
  else {
    if (param_3 <= param_1) {
      if (param_5 == 0) {
        iVar6 = 1;
        iVar5 = (param_1 + 1) - param_3;
        iVar4 = 0;
      }
      else {
        iVar6 = -1;
        iVar4 = param_1 - param_3;
        iVar5 = -1;
      }
      if (iVar4 != iVar5) {
        do {
          pcVar1 = (char *)(param_2 + -1 + iVar4);
          uVar3 = 0;
          pcVar2 = (char *)(param_4 + -1);
          while( true ) {
            pcVar1 = pcVar1 + 1;
            pcVar2 = pcVar2 + 1;
            if (*pcVar1 != *pcVar2) break;
            uVar3 = uVar3 + 1;
            if (param_3 == uVar3) goto LAB_000a057c;
          }
          if (param_3 == uVar3) {
LAB_000a057c:
            return iVar4 + 1;
          }
          iVar4 = iVar4 + iVar6;
        } while (iVar4 != iVar5);
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}
