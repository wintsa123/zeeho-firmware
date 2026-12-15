// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fb2a，使用字符串 "\\%02X"，并访问全局量 DAT_000c5988，根据条件分支处理。
// 名称：FUN_00074bfe
// 地址：0x74bfe
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00074bfe(uint param_1,byte param_2,undefined1 *param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [14];
  char local_a;
  byte local_9;

  if (param_1 < 0x10000) {
    if (param_1 < 0x100) {
      local_a = (char)param_1;
      if (local_a < '\0') {
        local_9 = param_2 & 4;
      }
      else {
        local_9 = param_2 & (&DAT_000c5988)[param_1 & 0xff];
      }
      if ((local_9 & 0x61) == 0) {
        if ((local_9 & 6) == 0) {
          if ((local_a == '\\') && ((param_2 & 0xf) != 0)) {
            iVar1 = (*param_4)(param_5,&DAT_000c5a24,2);
            if (iVar1 == 0) {
              uVar2 = 0xffffffff;
            }
            else {
              uVar2 = 2;
            }
          }
          else {
            iVar1 = (*param_4)(param_5,&local_a,1);
            if (iVar1 == 0) {
              uVar2 = 0xffffffff;
            }
            else {
              uVar2 = 1;
            }
          }
        }
        else {
          FUN_0003fb2a(auStack_18,0xb,"\\%02X",param_1 & 0xff);
          iVar1 = (*param_4)(param_5,auStack_18,3);
          if (iVar1 == 0) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = 3;
          }
        }
      }
      else if ((local_9 & 8) == 0) {
        iVar1 = (*param_4)(param_5,&DAT_000c5a18,1);
        if (iVar1 == 0) {
          uVar2 = 0xffffffff;
        }
        else {
          iVar1 = (*param_4)(param_5,&local_a,1);
          if (iVar1 == 0) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = 2;
          }
        }
      }
      else {
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = 1;
        }
        iVar1 = (*param_4)(param_5,&local_a,1);
        if (iVar1 == 0) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 1;
        }
      }
    }
    else {
      FUN_0003fb2a(auStack_18,0xb,"\\U%04lX",param_1);
      iVar1 = (*param_4)(param_5,auStack_18,6);
      if (iVar1 == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 6;
      }
    }
  }
  else {
    FUN_0003fb2a(auStack_18,0xb,"\\W%08lX",param_1);
    iVar1 = (*param_4)(param_5,auStack_18,10);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 10;
    }
  }
  return uVar2;
}
