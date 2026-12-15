// 功能：实现 proc_get_tx_stat：查询、读取或获取所需数据；调用 memset、printk、seq_printf、rtw_end_of_queue_search、_rtw_memcmp，使用字符串 "%s%sRTW: Not support. "，根据条件分支处理，包含循环遍历。
// 名称：proc_get_tx_stat
// 地址：0x19dd8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_tx_stat(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  int local_188;
  int local_184;
  undefined *local_180;
  char *local_17c;
  undefined4 local_174;
  undefined2 local_170;
  undefined4 local_16e;
  undefined2 local_16a;
  uint local_168 [32];
  undefined1 auStack_e8 [196];

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  local_184 = iVar3;
  local_180 = (undefined *)param_1;
  memset(auStack_e8,0,0xc0);
  local_188 = iVar3 + 0x13b8;
  local_16e = 0xffffffff;
  local_16a = 0xffff;
  local_174 = 0;
  local_170 = 0;
  if (*(int *)(iVar3 + 0x465c) == 0) {
    if (local_180 == (undefined *)0x0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: Not support.\n",&_LC1,&_LC1);
      }
    }
    else {
      seq_printf(local_180,"Not support.\n");
    }
  }
  else {
    *(int *)(((uint)&local_188 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_188 & 0xffffe000) + 4) + 0x200;
    piVar8 = (int *)(local_184 + 0x13c8);
    piVar10 = (int *)(local_184 + 0x14c8);
    iVar3 = 0;
    iVar9 = local_184 + 0x47c8;
    do {
      piVar6 = (int *)*piVar8;
      while (iVar2 = rtw_end_of_queue_search(piVar8,piVar6), iVar2 == 0) {
        iVar4 = (int)piVar6 + 0x19;
        iVar7 = *piVar6;
        iVar2 = _rtw_memcmp(iVar4,&local_16e,6);
        if (((iVar2 != 1) && (iVar2 = _rtw_memcmp(iVar4,&local_174,6), iVar2 != 1)) &&
           (iVar2 = _rtw_memcmp(iVar4,iVar9,6), iVar2 != 1)) {
          _rtw_memcpy(auStack_e8 + iVar3 * 6,iVar4);
          local_168[iVar3] = (uint)*(byte *)(piVar6 + 6);
          iVar3 = iVar3 + 1;
        }
        piVar6 = (int *)iVar7;
      }
      piVar8 = piVar8 + 2;
    } while (piVar8 != piVar10);
    __local_bh_enable_ip(0x19f00,0x200);
    puVar1 = local_180;
    iVar9 = local_184;
    if (iVar3 != 0) {
      puVar5 = auStack_e8;
      iVar2 = 0;
      local_17c = "STA is gone\n";
      local_180 = &_LC1;
      puVar11 = local_168;
      do {
        iVar4 = rtw_get_sta_tx_stat(iVar9,*puVar11 & 0xff,puVar5);
        if (iVar4 != 1) {
          return 0;
        }
        iVar4 = rtw_get_stainfo(local_188,puVar5);
        if (iVar4 == 0) {
          if (puVar1 == (undefined *)0x0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: STA is gone\n",local_180);
            }
          }
          else {
            seq_printf(puVar1,local_17c);
          }
        }
        else if (puVar1 == (undefined *)0x0) {
          if (((rtw_drv_log_level != 0) &&
              (printk("%s%sRTW: data_sent_cnt :\t%u\n",local_180,local_180,
                      *(int *)(iVar4 + 0x6f0) + *(int *)(iVar4 + 0x6ec)), rtw_drv_log_level != 0))
             && ((printk("%s%sRTW: success_cnt :\t%u\n",local_180,local_180,
                         *(undefined4 *)(iVar4 + 0x6ec)), rtw_drv_log_level != 0 &&
                 (printk("%s%sRTW: failure_cnt :\t%u\n",local_180,local_180,
                         *(undefined4 *)(iVar4 + 0x6f0)), rtw_drv_log_level != 0)))) {
            printk("%s%sRTW: retry_cnt :\t%u\n\n",local_180,local_180,*(undefined4 *)(iVar4 + 0x6f8)
                  );
          }
        }
        else {
          seq_printf(puVar1,"data_sent_cnt :\t%u\n",
                     *(int *)(iVar4 + 0x6ec) + *(int *)(iVar4 + 0x6f0));
          seq_printf(puVar1,"success_cnt :\t%u\n",*(undefined4 *)(iVar4 + 0x6ec));
          seq_printf(puVar1,"failure_cnt :\t%u\n",*(undefined4 *)(iVar4 + 0x6f0));
          seq_printf(puVar1,"retry_cnt :\t%u\n\n",*(undefined4 *)(iVar4 + 0x6f8));
        }
        iVar2 = iVar2 + 1;
        puVar5 = puVar5 + 6;
        puVar11 = puVar11 + 1;
      } while (iVar3 != iVar2);
    }
  }
  return 0;
}
