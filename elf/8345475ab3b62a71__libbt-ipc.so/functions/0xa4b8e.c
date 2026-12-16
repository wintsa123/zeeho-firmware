// 功能：BW2231 内嵌 QCA 补丁 0x1c41a，将两组四字节时长合并成八项表，依据总和和配置字节初始化序号并提交编号 0x19 的通知。
// 名称：FUN_000a4b8e
// 地址：0xa4b8e
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1c41a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a4b8e(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;

  pbVar6 = _DAT_0001c538;
  *_DAT_0001c538 = *param_1;
  pbVar6[4] = *param_2;
  bVar1 = *param_1;
  bVar2 = *param_2;
  pbVar6[1] = param_1[1];
  pbVar6[5] = param_2[1];
  bVar3 = param_1[1];
  bVar4 = param_2[1];
  pbVar6[2] = param_1[2];
  pbVar6[6] = param_2[2];
  iVar9 = (uint)param_1[2] + (uint)param_2[2] +
          (uint)bVar3 + (uint)bVar4 + (uint)bVar1 + (uint)bVar2;
  pbVar6[3] = param_1[3];
  pbVar6[7] = param_2[3];
  iVar8 = _DAT_0001c544;
  puVar7 = _DAT_0001c53c;
  pcVar10 = (code *)*_DAT_0001c53c;
  if ((uint)param_1[3] + (uint)param_2[3] + iVar9 == 0) {
    func_0x00027448();
    (*pcVar10)(0x19,0);
    return;
  }
  cVar5 = *(char *)(*_DAT_0001c540 + 2);
  *(char *)(_DAT_0001c544 + 5) = cVar5;
  if (cVar5 == '\0') {
    *(undefined1 *)(iVar8 + 5) = 0x16;
  }
  *(undefined1 *)(iVar8 + 6) = 0;
  (*pcVar10)(0x19,0,puVar7,iVar9,param_4);
  (*(code *)*_DAT_0001c548)(0x19,0,0,0,0);
  return;
}
