// 功能：实现 xmlDetectCharEncoding：处理相关业务逻辑；操作全局量 LAB_0003102a，根据条件分支处理，返回处理结果。
// 名称：xmlDetectCharEncoding
// 地址：0x30f94
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlDetectCharEncoding(char *param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;

  if (param_1 == (char *)0x0) {
    return false;
  }
  if (param_2 < 4) {
    if (param_2 != 3) {
      if (param_2 != 2) {
        return false;
      }
      cVar2 = *param_1;
      goto LAB_0003102a;
    }
    cVar2 = *param_1;
  }
  else {
    cVar2 = *param_1;
    if (cVar2 == '\0') {
      if (param_1[1] == '\0') {
        if (param_1[2] != '\0') {
          if (param_1[2] != '<') {
            return false;
          }
          if (param_1[3] == '\0') {
            uVar1 = 7;
          }
          else {
            uVar1 = 0;
          }
          return (bool)uVar1;
        }
        if (param_1[3] == '<') {
          return (bool)5;
        }
        return false;
      }
      if (param_1[1] != '<') {
        return false;
      }
      if (param_1[2] != '\0') {
        return false;
      }
      if (param_1[3] == '\0') {
        return (bool)8;
      }
      if (param_1[3] == '?') {
        uVar1 = 3;
      }
      else {
        uVar1 = 0;
      }
      return (bool)uVar1;
    }
    if (cVar2 == '<') {
      if (param_1[1] != '\0') {
        if (param_1[1] != '?') {
          return false;
        }
        if (param_1[2] == 'x') {
          return param_1[3] == 'm';
        }
        return false;
      }
      if (param_1[2] != '\0') {
        if (param_1[2] != '?') {
          return false;
        }
        if (param_1[3] == '\0') {
          uVar1 = 2;
        }
        else {
          uVar1 = 0;
        }
        return (bool)uVar1;
      }
      if (param_1[3] == '\0') {
        return (bool)4;
      }
      return false;
    }
    if (cVar2 == 'L') {
      if (param_1[1] != 'o') {
        return false;
      }
      if (param_1[2] != -0x59) {
        return false;
      }
      if (param_1[3] == -0x6c) {
        uVar1 = 6;
      }
      else {
        uVar1 = 0;
      }
      return (bool)uVar1;
    }
  }
  if (cVar2 == -0x11) {
    if (param_1[1] == -0x45) {
      return param_1[2] == -0x41;
    }
    return false;
  }
LAB_0003102a:
  if (cVar2 == -2) {
    if (param_1[1] == -1) {
      uVar1 = 3;
    }
    else {
      uVar1 = 0;
    }
    return (bool)uVar1;
  }
  if (cVar2 != -1) {
    return false;
  }
  if (param_1[1] == -2) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return (bool)uVar1;
}
