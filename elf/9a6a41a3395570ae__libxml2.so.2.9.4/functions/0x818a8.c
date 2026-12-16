// 功能：实现 xmlStrsub：处理相关业务逻辑；调用 xmlStrndup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlStrsub
// 地址：0x818a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlStrsub(char *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;

  uVar2 = (param_3 | param_2) >> 0x1f;
  if (param_1 == (char *)0x0) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    if (param_2 != 0) {
      pcVar4 = param_1 + param_2;
      pcVar3 = param_1;
      do {
        param_1 = pcVar3 + 1;
        if (*pcVar3 == '\0') {
          return 0;
        }
        pcVar3 = param_1;
      } while (param_1 != pcVar4);
    }
    if (*param_1 != '\0') {
      uVar1 = xmlStrndup(param_1,param_3);
      return uVar1;
    }
  }
  return 0;
}
