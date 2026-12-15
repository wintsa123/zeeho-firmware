// 功能：将原始 HCI 数据包写入 btsnoop 抓包文件：按全局配置解析日志开关/路径，生成文件头并按时间戳写入记录。
// 名称：transport_dump_raw
// 地址：0x75130
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void transport_dump_raw(int param_1,undefined4 param_2,void *param_3)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  size_t sVar6;
  size_t sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  timeval local_28;

  iVar2 = hci_get_state();
  if (iVar2 == 2) {
    if (DAT_000d76cc < 0) {
      pcVar5 = (char *)get_global_config(5);
      DAT_000d76cc = strtol(pcVar5,(char **)0x0,10);
      if (((DAT_000d76cc != 0) && (DAT_000d76cc << 0x1d < 0)) &&
         (pcVar5 = (char *)get_global_config(4), *pcVar5 != '\0')) {
        pcVar5 = (char *)get_global_config(4);
        strcpy(&DAT_00174da0,pcVar5);
        iVar2 = access(&DAT_00174da0,4);
        if (iVar2 != 0) {
          mkdir(&DAT_00174da0,0x1ff);
        }
        sVar6 = strlen(&DAT_00174da0);
        sVar7 = sVar6;
        if ((&DAT_00174d9f)[sVar6] != '/') {
          sVar7 = sVar6 + 1;
          *(undefined2 *)(&DAT_00174da0 + sVar6) = 0x2f;
        }
        builtin_strncpy(&DAT_00174da0 + sVar7,"btsn",4);
        builtin_strncpy(&DAT_00174da4 + sVar7,"oop.",4);
        builtin_strncpy(&DAT_00174da8 + sVar7,"log",4);
        DAT_00174de0 = fopen(&DAT_00174da0,"w+");
        if (DAT_00174de0 == (FILE *)0x0) {
          return;
        }
        fwrite("btsnoop",0x10,1,DAT_00174de0);
      }
    }
    if (DAT_00174de0 != (FILE *)0x0) {
      uVar3 = 1U - param_1 & 0xff;
      local_30 = 0;
      switch(param_2) {
      case 1:
        local_34 = 2;
        uVar10 = *(byte *)((int)param_3 + 2) + 4;
        uVar9 = uVar10 * 0x100 & 0xff0000 | uVar10 * 0x1000000;
        break;
      case 2:
        uVar10 = *(ushort *)((int)param_3 + 2) + 5;
        uVar9 = uVar10 >> 8 & 0xff00 | uVar10 * 0x100 & 0xff0000 | uVar10 * 0x1000000;
        local_34 = uVar3;
        break;
      case 3:
        uVar10 = *(byte *)((int)param_3 + 2) + 4;
        uVar9 = uVar10 * 0x100 & 0xff0000 | uVar10 * 0x1000000;
        local_34 = uVar3;
        break;
      case 4:
        local_34 = 3;
        uVar10 = *(byte *)((int)param_3 + 1) + 3;
        uVar9 = uVar10 * 0x100 & 0xff0000 | uVar10 * 0x1000000;
        break;
      default:
        uVar9 = 0;
        uVar10 = 0;
      }
      local_3c = param_2;
      gettimeofday(&local_28,(__timezone_ptr_t)0x0);
      uVar1 = (longlong)local_28.tv_sec * 1000000 +
              CONCAT44((local_28.tv_usec >> 0x1f) + (uint)(0xf0d07fff < (uint)local_28.tv_usec) +
                       0xdcddb3,local_28.tv_usec + 0xf2f8000);
      uVar3 = (uint)uVar1;
      uVar8 = (uint)(uVar1 >> 0x20);
      local_34 = local_34 << 0x18 | (local_34 >> 8 & 0xff) << 0x10 | (local_34 >> 0x10 & 0xff) << 8
                 | local_34 >> 0x18;
      local_28.tv_sec =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
      local_30 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 | (local_30 >> 0x10 & 0xff) << 8
                 | local_30 >> 0x18;
      local_2c = uVar8 >> 8 & 0xff00 | (int)((uVar1 & 0xff00000000ff) >> 0x20) << 8 | uVar8 << 0x18;
      local_38 = uVar9;
      fseek(DAT_00174de0,0,2);
      lVar4 = ftell(DAT_00174de0);
      if (lVar4 < 0x7a121) {
        fwrite(&local_38,4,1,DAT_00174de0);
        fwrite(&local_38,4,1,DAT_00174de0);
        fwrite(&local_34,4,1,DAT_00174de0);
        fwrite(&local_30,4,1,DAT_00174de0);
        fwrite(&local_2c,4,1,DAT_00174de0);
        fwrite(&local_28,4,1,DAT_00174de0);
        fwrite(&local_3c,1,1,DAT_00174de0);
        fwrite(param_3,uVar10 - 1,1,DAT_00174de0);
      }
      else {
        fseek(DAT_00174de0,0,0);
      }
    }
  }
  return;
}
