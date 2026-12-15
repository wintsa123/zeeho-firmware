// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "IDENTITY"，根据条件分支处理，返回处理结果。
// 名称：FUN_000d4d9c
// 地址：0xd4d9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d4d9c(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_1,"IDENTITY");
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = strcmp(param_1,"PASSWORD");
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = strcmp(param_1,"NEW_PASSWORD");
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = strcmp(param_1,"PIN");
        if (iVar1 == 0) {
          uVar2 = 4;
        }
        else {
          iVar1 = strcmp(param_1,"OTP");
          if (iVar1 == 0) {
            uVar2 = 5;
          }
          else {
            iVar1 = strcmp(param_1,"PASSPHRASE");
            if (iVar1 == 0) {
              uVar2 = 6;
            }
            else {
              iVar1 = strcmp(param_1,"SIM");
              if (iVar1 == 0) {
                uVar2 = 7;
              }
              else {
                iVar1 = strcmp(param_1,"PSK_PASSPHRASE");
                if (iVar1 == 0) {
                  uVar2 = 8;
                }
                else {
                  iVar1 = strcmp(param_1,"EXT_CERT_CHECK");
                  if (iVar1 == 0) {
                    uVar2 = 9;
                  }
                  else {
                    uVar2 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}
