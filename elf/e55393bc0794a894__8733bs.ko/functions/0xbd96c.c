// 功能：实现 dump_efuse_map_bt_87xx：输出日志或调试信息；调用 event、FUN_000bd178、cnv_efuse_state_87xx、idle，使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：dump_efuse_map_bt_87xx
// 地址：0xbd96c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int dump_efuse_map_bt_87xx(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","dump_efuse_map_bt_87xx");
  if (*(int *)(param_1 + 0xa0) == param_3) {
    if (param_2 - 1U < 3) {
      if (*(int *)(param_1 + 300) == 2) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Wait event(efuse)\n");
        iVar2 = 0x43;
      }
      else if (*(int *)(param_1 + 0x128) == 0) {
        iVar2 = switch_efuse_bank_87xx(param_1,param_2);
        if (iVar2 == 0) {
          iVar2 = FUN_000bd178(param_1,0,param_3,param_4);
          if (iVar2 == 0) {
            iVar1 = cnv_efuse_state_87xx(param_1,0);
            iVar2 = 0x44;
            if (iVar1 == 0) {
              iVar2 = switch_efuse_bank_87xx(param_1,0);
              if (iVar2 == 0) {
                iVar2 = cnv_efuse_state_87xx(param_1,0);
                if (iVar2 == 0) {
                  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n",
                             "dump_efuse_map_bt_87xx");
                  iVar2 = 0;
                }
                else {
                  iVar2 = 0x44;
                }
              }
              else {
                (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                          (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]switch efuse bank to wifi!!\n")
                ;
              }
            }
          }
          else {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                      (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]read hw efuse\n");
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]switch efuse bank!!\n");
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Not idle(efuse)\n");
        iVar2 = 0x44;
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Undefined BT bank\n");
      iVar2 = 0x51;
    }
  }
  else {
    iVar2 = 3;
  }
  return iVar2;
}
