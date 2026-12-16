// 功能：实现 _dpk_result_summary_8733b：处理相关业务逻辑；调用 printk、odm_get_bb_reg，使用字符串 "%s%sRTW: [RF] [DPK] S%d txagc = 0x%x, pwsf of…"，并访问全局量 LAB_0010ab1e，根据条件分支处理。
// 名称：_dpk_result_summary_8733b
// 地址：0x10aae0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_result_summary_8733b(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;

  uVar7 = (uint)*(byte *)(param_1 + 0x5e0d);
  if ((*(uint *)(param_1 + 0x27c8) & 8) == 0) {
    cVar1 = *(char *)(param_1 + 0x5df5);
joined_r0x0010add2:
    if (cVar1 != '\0') {
      return;
    }
LAB_0010ab1e:
    if ((9 < *(byte *)(param_1 + 0x65)) || ((0x217U >> (uint)*(byte *)(param_1 + 0x65) & 1) == 0)) {
      iVar8 = param_1;
      do {
        if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
          uVar7 = (uint)*(ushort *)((0x5e1e - param_1) + iVar8 * 2);
          printk("%s%sRTW: [RF] [DPK] S%d txagc = 0x%x, pwsf offset = 0x%x\n",&_LC11,&_LC11,
                 iVar8 - param_1,*(undefined1 *)(iVar8 + 0x5e14),uVar7);
          if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
            uVar5 = iVar8 - param_1;
            pcVar6 = "Success";
            if (((uint)*(ushort *)(param_1 + 0x5dd2) & 1 << (uVar5 & 0xff)) >> (uVar5 & 0xff) == 0)
            {
              pcVar6 = "Fail";
            }
            printk("%s%sRTW: [RF] [DPK] S%d DPK is %s\n",&_LC11,&_LC11,uVar5,pcVar6,uVar7);
          }
        }
        iVar8 = iVar8 + 1;
      } while (param_1 + 2 != iVar8);
      goto LAB_0010abe0;
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
      cVar1 = *(char *)(param_1 + 0x5df5);
      goto joined_r0x0010add2;
    }
    printk("%s%sRTW: [RF] [DPK] ======== DPK Result Summary =======\n",&_LC11,&_LC11);
    if (*(char *)(param_1 + 0x5df5) == '\0') goto LAB_0010ab1e;
  }
  if ((*(uint *)(param_1 + 0x27c8) & 8) == 0) {
    return;
  }
  if (rtw_drv_log_level < 4) {
    return;
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0x5dcc + uVar7 * 2 + 0x52);
  printk("%s%sRTW: [RF] [DPK] S%d txagc = 0x%x, pwsf offset = 0x%x\n",&_LC11,&_LC11,uVar7,
         *(undefined1 *)(param_1 + 0x5dcc + uVar7 + 0x48),uVar5);
  if ((*(uint *)(param_1 + 0x27c8) & 8) == 0) {
    return;
  }
  if (rtw_drv_log_level < 4) {
    return;
  }
  pcVar6 = "Success";
  if (((uint)*(ushort *)(param_1 + 0x5dd2) & 1 << uVar7) >> uVar7 == 0) {
    pcVar6 = "Fail";
  }
  printk("%s%sRTW: [RF] [DPK] S%d DPK is %s\n",&_LC11,&_LC11,uVar7,pcVar6,uVar5);
LAB_0010abe0:
  if ((((((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) &&
       (printk("%s%sRTW: [RF] [DPK] dpk_path_ok = 0x%x\n",&_LC11,&_LC11,
               *(undefined2 *)(param_1 + 0x5dd2)), (*(uint *)(param_1 + 0x27c8) & 8) != 0)) &&
      ((3 < rtw_drv_log_level &&
       (printk("%s%sRTW: [RF] [DPK] dpk_one_shot_cnt = 0x%x\n",&_LC11,&_LC11,
               *(undefined1 *)(param_1 + 0x5e0c)), (*(uint *)(param_1 + 0x27c8) & 8) != 0)))) &&
     (3 < rtw_drv_log_level)) {
    uVar2 = odm_get_bb_reg(param_1,0x1b20,0xffffffff);
    uVar3 = odm_get_bb_reg(param_1,0x1bd8,0xffffffff);
    uVar4 = odm_get_bb_reg(param_1,0x1bbc,0xffffffff);
    printk("%s%sRTW: [RF] [DPK] 0x1b20=0x%x, 0x1bd8=0x%x, 0x1bbc=0x%x\n",&_LC11,&_LC11,uVar2,uVar3,
           uVar4);
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK] ======== DPK Result Summary =======\n",&_LC11,&_LC11,
             rtw_drv_log_level,uVar3,uVar4);
    }
  }
  return;
}
