// 功能：实现 __flags2str：处理相关业务逻辑；调用 memset、strlen、strncat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__flags2str
// 地址：0x1f910
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * __flags2str(uint param_1,char *param_2,size_t param_3,int param_4,int param_5)

{
  size_t sVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;

  memset(param_2,0,param_3);
  if (param_5 != 0) {
    puVar2 = (undefined4 *)(param_4 + 8);
    puVar4 = puVar2 + param_5 * 4;
    uVar3 = param_1;
    do {
      while ((puVar2[-2] & uVar3) != 0 || (puVar2[-1] & (int)uVar3 >> 0x1f) != 0) {
        uVar3 = uVar3 & ~puVar2[-2];
        sVar1 = strlen(param_2);
        strncat(param_2,(char *)*puVar2,(param_3 - 1) - sVar1);
        if ((param_1 & uVar3) == 0) break;
        puVar2 = puVar2 + 4;
        sVar1 = strlen(param_2);
        strncat(param_2,",",(param_3 - 1) - sVar1);
        if (puVar2 == puVar4) {
          return param_2;
        }
      }
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar4);
  }
  return param_2;
}
