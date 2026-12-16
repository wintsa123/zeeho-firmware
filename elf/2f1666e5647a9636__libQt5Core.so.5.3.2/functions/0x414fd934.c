// 功能：实现 bytearrayToLongLong：处理相关业务逻辑；调用 QLocaleData::bytearrayToLongLong、FUN_41503330，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：bytearrayToLongLong
// 地址：0x414fd934
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocaleData::bytearrayToLongLong(char const*, int, bool*, bool*) */

void QLocaleData::bytearrayToLongLong(char *param_1,int param_2,bool *param_3,bool *param_4)

{
  bool bVar1;
  undefined4 uStack_18;
  char *local_14;
  bool *pbStack_10;

  if (*param_1 == '\0') {
    if (param_3 != (bool *)0x0) {
      *param_3 = false;
    }
    if (param_4 == (bool *)0x0) {
      return;
    }
    bVar1 = false;
  }
  else {
    uStack_18 = param_1;
    local_14 = (char *)param_2;
    pbStack_10 = param_3;
    FUN_41503330(param_1,&local_14,param_2,(int)&uStack_18 + 3);
    if (uStack_18._3_1_ != '\0') {
      if (*local_14 == '\0') {
        if (param_3 != (bool *)0x0) {
          *param_3 = true;
        }
        if (param_4 == (bool *)0x0) {
          return;
        }
        *param_4 = false;
        return;
      }
      if (param_3 != (bool *)0x0) {
        *param_3 = false;
      }
      if (param_4 == (bool *)0x0) {
        return;
      }
      *param_4 = false;
      return;
    }
    if (param_3 != (bool *)0x0) {
      *param_3 = false;
    }
    if (param_4 == (bool *)0x0) {
      return;
    }
    bVar1 = *local_14 != '\0';
  }
  *param_4 = bVar1;
  return;
}
