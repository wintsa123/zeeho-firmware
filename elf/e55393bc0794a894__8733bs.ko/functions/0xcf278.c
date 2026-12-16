// 功能：实现 phydm_get_physts_1_others_jgr3：查询、读取或获取所需数据；调用 phydm_parsing_cfo，操作全局量 LAB_000cf2a4，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_physts_1_others_jgr3
// 地址：0xcf278
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_physts_1_others_jgr3(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  char cVar6;

  if (*(char *)(param_1 + 0x90) != '\0') {
    bVar3 = 0;
    do {
      uVar1 = (uint)bVar3;
      if ((*(byte *)(param_1 + 0x11d9) >> uVar1 & 1) != 0) {
        iVar2 = (int)*(char *)(param_2 + uVar1 + 0x10);
        if (iVar2 == -0x80) {
          iVar5 = 0;
LAB_000cf2a4:
          cVar6 = (char)iVar5;
          cVar4 = cVar6 + (char)(iVar5 << 1);
        }
        else {
          iVar5 = -iVar2 >> 1;
          cVar6 = (char)iVar5;
          if (iVar2 == -0x43 || -iVar2 < 0x43) goto LAB_000cf2a4;
          cVar4 = 'd';
        }
        iVar2 = param_4 + uVar1;
        *(char *)(iVar2 + 0xb) = cVar6;
        *(char *)(iVar2 + 7) = cVar4;
        iVar5 = param_2 + uVar1;
        *(char *)(iVar2 + 0x28) = *(char *)(iVar5 + 0x18) >> 1;
        *(short *)(param_4 + (uVar1 + 0xc) * 2) = (short)(*(char *)(iVar5 + 0x14) * 5 >> 1);
        *(short *)(param_1 + uVar1 * 2 + 0x26a6) = (short)(*(char *)(iVar5 + 0x14) * 5 >> 1);
      }
      bVar3 = bVar3 + 1;
    } while (bVar3 < *(byte *)(param_1 + 0x90));
  }
  *(undefined1 *)(param_4 + 2) = *(undefined1 *)(param_4 + 7);
  if ((*(byte *)(param_2 + 0xd) & 0x7e) == 0x7e || (*(byte *)(param_2 + 0xd) & 0x7e) == 0) {
    *(byte *)(param_4 + 0x33) = *(byte *)(param_4 + 0x33) & 0xfe;
  }
  else {
    *(byte *)(param_4 + 0x33) = *(byte *)(param_4 + 0x33) | 1;
    *(int *)(param_1 + 0x25b8) = *(int *)(param_1 + 0x25b8) + 1;
  }
  phydm_parsing_cfo(param_1,param_3,param_2 + 0x14,(*(byte *)(param_3 + 2) & 0xf) >> 1);
  return;
}
