// 功能：实现 dump_efuse_map_bt_88xx：输出日志或调试信息；调用 event、FUN_000bf984、cnv_efuse_state_88xx、idle，使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：dump_efuse_map_bt_88xx
// 地址：0xc03dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int dump_efuse_map_bt_88xx(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","dump_efuse_map_bt_88xx");
  if (*(int *)(param_1 + 0xc4) == param_3) {
    if (param_2 - 1U < 3) {
      if (*(int *)(param_1 + 0x150) == 2) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]Wait event(efuse)\n");
        iVar1 = 0x43;
      }
      else if (*(int *)(param_1 + 0x14c) == 0) {
        iVar1 = switch_efuse_bank_88xx(param_1,param_2);
        if (iVar1 == 0) {
          _LANCHOR1 = 1;
          iVar1 = FUN_000bf984(param_1,0,param_3,param_4);
          if (iVar1 == 0) {
            iVar1 = switch_efuse_bank_88xx(param_1,0);
            if (iVar1 == 0) {
              _LANCHOR1 = 0;
              iVar1 = cnv_efuse_state_88xx(param_1);
              if (iVar1 == 0) {
                (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                          (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n",
                           "dump_efuse_map_bt_88xx");
                iVar1 = 0;
              }
              else {
                iVar1 = 0x44;
              }
            }
            else {
              _LANCHOR1 = 0;
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]switch efuse bank!!\n");
            }
          }
          else {
            _LANCHOR1 = 0;
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]read hw efuse\n");
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]switch efuse bank!!\n");
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]Not idle(efuse)\n");
        iVar1 = 0x44;
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]Undefined BT bank\n");
      iVar1 = 0x51;
    }
  }
  else {
    iVar1 = 3;
  }
  return iVar1;
}
