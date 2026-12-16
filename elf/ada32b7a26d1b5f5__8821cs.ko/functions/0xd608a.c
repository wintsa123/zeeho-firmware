// 功能：实现 phydm_dig_abs_boundary_decision：处理相关业务逻辑；调用 odm_get_bb_reg、printk，使用字符串 "%s%sRTW: [PHYDM] Abs{Max, Min}={0x%x, 0x%x}, …"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dig_abs_boundary_decision
// 地址：0xd608a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_abs_boundary_decision(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;

  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x13c) == '\0') {
      *(undefined1 *)(param_1 + 0x3d5f) = 0x26;
      *(undefined1 *)(param_1 + 0x3d60) = 0x1c;
    }
    else {
      if (**(char **)(param_1 + 0x128) == '\x01') {
        *(undefined1 *)(param_1 + 0x3d5f) = 0x3e;
        *(undefined1 *)(param_1 + 0x3d61) = 0x2a;
      }
      else if (**(char **)(param_1 + 0x128) == '\0') {
        if (**(char **)(param_1 + 0x104) == '\x01') {
          if ((*(uint *)(param_1 + 0x50) & 0x21000) == 0) {
            uVar2 = 0x5a;
          }
          else {
            iVar1 = *(char *)(param_1 + 0x46c) + 0x1e;
            if (0x59 < iVar1) {
              iVar1 = 0x5a;
            }
            uVar2 = (undefined1)iVar1;
          }
        }
        else {
          uVar2 = 0x5a;
        }
        *(undefined1 *)(param_1 + 0x3d5f) = uVar2;
        *(undefined1 *)(param_1 + 0x3d61) = 0x40;
      }
      if ((*(uint *)(param_1 + 0x50) & 0xa6) == 0) {
        if ((*(uint *)(param_1 + 0x50) & 0x1000) == 0) {
          uVar2 = 0x20;
        }
        else {
          uVar2 = 0x1e;
        }
        *(undefined1 *)(param_1 + 0x3d60) = uVar2;
      }
      else {
        *(undefined1 *)(param_1 + 0x3d60) = 0x1c;
      }
    }
  }
  else {
    if (**(char **)(param_1 + 200) == '\0') {
      if ((*(uint *)(param_1 + 0x50) & 0xa6) == 0) {
        *(undefined1 *)(param_1 + 0x3d60) = 0x20;
      }
      else {
        iVar1 = odm_get_bb_reg(param_1,0x8d8,0x8000000);
        if (iVar1 == 1) {
          uVar2 = 0x22;
        }
        else {
          uVar2 = 0x20;
        }
        *(undefined1 *)(param_1 + 0x3d60) = uVar2;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x3d60) = 0x20;
    }
    *(undefined1 *)(param_1 + 0x3d61) = 0x20;
    *(undefined1 *)(param_1 + 0x3d5f) = 0x3e;
  }
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Abs{Max, Min}={0x%x, 0x%x}, Max_of_min=0x%x\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x3d5f),*(undefined1 *)(param_1 + 0x3d60),
           *(undefined1 *)(param_1 + 0x3d61));
  }
  return;
}
