// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、g_free、FUN_0000c3fc、FUN_0000f43c、FUN_0000e200，使用字符串 "schemalist"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000f468
// 地址：0xf468
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000f468(undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = strcmp(param_2,"schemalist");
  if (iVar1 == 0) {
    g_free(*(undefined4 *)(param_3 + 0x18));
    *(undefined4 *)(param_3 + 0x18) = 0;
  }
  else {
    iVar1 = strcmp(param_2,"enum");
    if ((iVar1 == 0) || (iVar1 = strcmp(param_2,"flags"), iVar1 == 0)) {
      FUN_0000c3fc(param_3 + 0x24,param_4);
    }
    else {
      iVar1 = strcmp(param_2,"schema");
      if (iVar1 == 0) {
        FUN_0000f43c(param_3 + 0x1c,param_4);
      }
      else {
        iVar1 = strcmp(param_2,"override");
        if (iVar1 == 0) {
          FUN_0000e200(param_3 + 0x20,param_3 + 0x28,param_4);
        }
        else {
          iVar1 = strcmp(param_2,"key");
          if (iVar1 == 0) {
            FUN_0000f3d4(param_3 + 0x20,param_4);
          }
          else {
            iVar1 = strcmp(param_2,"default");
            if (iVar1 == 0) {
              FUN_0000cd78(*(undefined4 *)(param_3 + 0x20),param_3 + 0x28,param_4);
            }
            else {
              iVar1 = strcmp(param_2,"choices");
              if (iVar1 == 0) {
                FUN_0000cfb8(*(undefined4 *)(param_3 + 0x20),param_4);
              }
              else {
                iVar1 = strcmp(param_2,"aliases");
                if (iVar1 == 0) {
                  FUN_0000d258(*(undefined4 *)(param_3 + 0x20),param_4);
                }
              }
            }
          }
        }
      }
    }
  }
  if (*(int *)(param_3 + 0x28) != 0) {
    g_string_free(*(undefined4 *)(param_3 + 0x28),1);
    *(undefined4 *)(param_3 + 0x28) = 0;
  }
  return;
}
