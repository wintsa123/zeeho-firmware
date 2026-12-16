// 功能：实现 EC_curve_nist2nid：处理相关业务逻辑；调用 strcmp，使用字符串 "B-163"，并访问全局量 DAT_001c8b90，根据条件分支处理。
// 名称：EC_curve_nist2nid
// 地址：0xc85d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EC_curve_nist2nid(char *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = strcmp("B-163",param_1);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = strcmp("B-233",param_1);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = strcmp("B-283",param_1);
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = strcmp("B-409",param_1);
        if (iVar2 == 0) {
          iVar2 = 3;
        }
        else {
          iVar2 = strcmp("B-571",param_1);
          if (iVar2 == 0) {
            iVar2 = 4;
          }
          else {
            iVar2 = strcmp("K-163",param_1);
            if (iVar2 == 0) {
              iVar2 = 5;
            }
            else {
              iVar2 = strcmp("K-233",param_1);
              if (iVar2 == 0) {
                iVar2 = 6;
              }
              else {
                iVar2 = strcmp("K-283",param_1);
                if (iVar2 == 0) {
                  iVar2 = 7;
                }
                else {
                  iVar2 = strcmp("K-409",param_1);
                  if (iVar2 == 0) {
                    iVar2 = 8;
                  }
                  else {
                    iVar2 = strcmp("K-571",param_1);
                    if (iVar2 == 0) {
                      iVar2 = 9;
                    }
                    else {
                      iVar2 = strcmp("P-192",param_1);
                      if (iVar2 == 0) {
                        iVar2 = 10;
                      }
                      else {
                        iVar2 = strcmp("P-224",param_1);
                        if (iVar2 == 0) {
                          iVar2 = 0xb;
                        }
                        else {
                          iVar2 = strcmp("P-256",param_1);
                          if (iVar2 == 0) {
                            iVar2 = 0xc;
                          }
                          else {
                            iVar2 = strcmp("P-384",param_1);
                            if (iVar2 == 0) {
                              iVar2 = 0xd;
                            }
                            else {
                              iVar2 = strcmp("P-521",param_1);
                              if (iVar2 != 0) {
                                return 0;
                              }
                              iVar2 = 0xe;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return *(undefined4 *)(&DAT_001c8b90 + iVar2 * 8);
}
