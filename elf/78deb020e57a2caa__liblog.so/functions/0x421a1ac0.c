// 功能：实现 android_log_formatFromString：转换、编码或序列化数据；调用 strcmp，使用字符串 "brief"，并访问全局量 DAT_421b4130，根据条件分支处理。
// 名称：android_log_formatFromString
// 地址：0x421a1ac0
// 组件：liblog.so
// 反编译器：Ghidra 12.2

undefined4 android_log_formatFromString(char *param_1)

{
  int iVar1;

  iVar1 = strcmp(param_1,"brief");
  if (iVar1 == 0) {
    DAT_421b4130 = 1;
  }
  else {
    iVar1 = strcmp(param_1,"process");
    if (iVar1 == 0) {
      DAT_421b4130 = 2;
    }
    else {
      iVar1 = strcmp(param_1,"tag");
      if (iVar1 == 0) {
        DAT_421b4130 = 3;
      }
      else {
        iVar1 = strcmp(param_1,"thread");
        if (iVar1 == 0) {
          DAT_421b4130 = 4;
        }
        else {
          iVar1 = strcmp(param_1,"raw");
          if (iVar1 == 0) {
            DAT_421b4130 = 5;
          }
          else {
            iVar1 = strcmp(param_1,"time");
            if (iVar1 == 0) {
              DAT_421b4130 = 6;
            }
            else {
              iVar1 = strcmp(param_1,"threadtime");
              if (iVar1 == 0) {
                DAT_421b4130 = 7;
              }
              else {
                iVar1 = strcmp(param_1,"long");
                if (iVar1 == 0) {
                  DAT_421b4130 = 8;
                }
                else {
                  DAT_421b4130 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return DAT_421b4130;
}
