// 功能：实现 _download_generate_header_string：处理相关业务逻辑；调用 core_int2str、core_sprintf，使用字符串 "Accept: text/html, application/xhtml+xml, app…"，并访问全局量 DAT_0004059e，根据条件分支处理。
// 名称：_download_generate_header_string
// 地址：0x1ca40
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void _download_generate_header_string(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_56;
  undefined1 local_55;
  undefined4 local_54;
  char *local_50;
  undefined4 *local_4c;
  undefined *local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_56 = 0;
  local_55 = 0;
  local_40 = 0;
  local_2c = 0;
  local_54 = 0;
  local_4c = &local_40;
  iVar2 = *(int *)(param_1 + 0x14);
  local_3c = 0;
  local_50 =
  "Accept: text/html, application/xhtml+xml, application/xml;q=0.9, */*;q=0.8\r\nRange: bytes=";
  local_28 = 0;
  local_48 = &DAT_0004059e;
  if ((*(int *)(param_1 + 0x10) == 0) &&
     ((iVar2 == 0 || (*(int *)(*(int *)(param_1 + 8) + 0x14) + -1 == iVar2)))) {
    iVar1 = *(int *)(param_1 + 0x20);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x24);
  }
  local_44 = &local_2c;
  uStack_24 = uStack_38;
  uStack_20 = uStack_34;
  uStack_1c = uStack_30;
  core_int2str(iVar1,local_4c,&local_56);
  if (iVar2 != 0) {
    core_int2str(iVar2,&local_2c,&local_55);
  }
  iVar2 = core_sprintf(*(undefined4 *)(param_1 + 0xc),&local_54,"%s%s%s%s\r\n",&local_50,4,
                       &DAT_00039116);
  if (iVar2 == 0) {
    *param_2 = local_54;
  }
  return;
}
