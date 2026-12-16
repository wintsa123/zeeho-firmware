// 功能：实现 xmlStrstr：处理相关业务逻辑；调用 FUN_00081544、SBORROW4、strncmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlStrstr
// 地址：0x81808
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * xmlStrstr(char *param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  size_t __n;
  int iVar3;
  char cVar4;
  bool bVar5;

  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    param_1 = (char *)0x0;
  }
  else {
    __n = FUN_00081544(param_2);
    if (__n != 0) {
      cVar4 = *param_1;
      if (cVar4 != '\0') {
        cVar1 = *param_2;
        do {
          if (cVar1 == cVar4) {
            bVar5 = param_2 == param_1;
            sVar2 = (int)param_2 - (int)param_1;
            if (!bVar5) {
              sVar2 = __n;
            }
            if ((bVar5 || __n == 0) ||
                (int)sVar2 < 0 != (bVar5 && SBORROW4((int)param_2,(int)param_1))) {
              return param_1;
            }
            iVar3 = strncmp(param_1,param_2,__n);
            if (iVar3 == 0) {
              return param_1;
            }
          }
          param_1 = param_1 + 1;
          cVar4 = *param_1;
        } while (cVar4 != '\0');
      }
      param_1 = (char *)0x0;
    }
  }
  return param_1;
}
