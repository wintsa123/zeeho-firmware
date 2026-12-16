// 功能：实现 MD5_Update：设置、写入或发送数据；调用 CARRY4、md5_block_host_order、md5_block_data_order，操作全局量 LAB_0015749e、LAB_0015759e，根据条件分支处理，包含循环遍历。
// 名称：MD5_Update
// 地址：0x157398
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int MD5_Update(MD5_CTX *c,void *data,size_t len)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  byte *pbVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;

  if (len == 0) {
    return 1;
  }
  uVar6 = c->Nh;
  if (CARRY4(c->Nl,len * 8)) {
    uVar6 = uVar6 + 1;
  }
  uVar2 = c->num;
  c->Nl = c->Nl + len * 8;
  c->Nh = uVar6 + (len >> 0x1d);
  if (uVar2 == 0) {
    uVar6 = len >> 6;
    if (uVar6 != 0) goto LAB_0015749e;
  }
  else {
    iVar7 = (int)uVar2 >> 2;
    uVar6 = uVar2 + len;
    puVar5 = c->data;
    uVar2 = uVar2 & 3;
    puVar8 = puVar5 + iVar7;
    if (uVar6 < 0x40) {
      c->num = uVar6;
      if (uVar2 + len < 4) {
        uVar6 = puVar5[iVar7];
        if (uVar2 == 1) {
LAB_0015759e:
          uVar6 = uVar6 | (uint)*(byte *)data << 8;
          if (len == 1) goto LAB_001574d4;
          data = (void *)((int)data + 1);
        }
        else if (uVar2 != 2) {
          if (uVar2 != 0) goto LAB_001574d4;
          len = len - 1;
          uVar6 = (uint)*(byte *)data;
          if (len == 0) goto LAB_001574d4;
          data = (void *)((int)data + 1);
          goto LAB_0015759e;
        }
        uVar6 = uVar6 | (uint)*(byte *)data << 0x10;
LAB_001574d4:
        puVar5[iVar7] = uVar6;
        return 1;
      }
      iVar9 = (int)uVar6 >> 2;
      uVar6 = uVar6 & 3;
      if (uVar2 == 0) {
        uVar13 = (uint)*(byte *)data;
        data = (void *)((int)data + 1);
LAB_00157504:
        bVar1 = *(byte *)data;
        data = (void *)((int)data + 1);
        uVar13 = uVar13 | (uint)bVar1 << 8;
LAB_0015750c:
        bVar1 = *(byte *)data;
        data = (void *)((int)data + 1);
        uVar13 = uVar13 | (uint)bVar1 << 0x10;
      }
      else {
        uVar13 = puVar5[iVar7];
        if (uVar2 == 2) goto LAB_0015750c;
        if (uVar2 != 3) goto LAB_00157504;
      }
      iVar14 = iVar7 + 1;
      puVar11 = (uint *)((int)data + 1);
      iVar10 = iVar9;
      if (iVar9 <= iVar14) {
        iVar10 = iVar14;
      }
      puVar5[iVar7] = uVar13 | (uint)*(byte *)data << 0x18;
      if (iVar14 < iVar9) {
        puVar12 = puVar11;
        do {
          puVar3 = puVar12 + 1;
          puVar8 = puVar8 + 1;
          *puVar8 = *puVar12;
          puVar12 = puVar3;
        } while (puVar3 != (uint *)((int)data + (iVar10 - iVar7) * 4 + -3));
        puVar11 = puVar11 + (iVar10 - iVar7) + 0x3fffffff;
      }
      if (uVar6 == 0) {
        return 1;
      }
      pbVar4 = (byte *)((int)puVar11 + uVar6);
      uVar2 = (uint)pbVar4[-1];
      if (uVar6 == 2) {
        uVar6 = 0;
      }
      else {
        if (uVar6 != 3) {
          uVar6 = 0;
          goto LAB_00157578;
        }
        uVar6 = uVar2 << 0x10;
        uVar2 = (uint)pbVar4[-2];
        pbVar4 = (byte *)((int)puVar11 + 2);
      }
      uVar6 = uVar6 | uVar2 << 8;
      uVar2 = (uint)pbVar4[-2];
LAB_00157578:
      puVar5[iVar10] = uVar6 | uVar2;
      return 1;
    }
    uVar13 = puVar5[iVar7];
    puVar12 = (uint *)((int)data + 1);
    uVar6 = (uint)*(byte *)data;
    puVar11 = data;
    if (uVar2 == 2) {
LAB_00157410:
      uVar13 = uVar13 | uVar6 << 0x10;
      uVar6 = (uint)*(byte *)((int)data + 1);
      puVar12 = (uint *)((int)puVar12 + 1);
    }
    else if (uVar2 != 3) {
      if (uVar2 == 1) {
        puVar3 = puVar12;
      }
      else {
        puVar3 = (uint *)((int)data + 2);
        puVar11 = puVar12;
        uVar6 = (uint)*(byte *)((int)data + 1);
        uVar13 = uVar6;
      }
      puVar12 = (uint *)((int)puVar3 + 1);
      uVar13 = uVar13 | uVar6 << 8;
      uVar6 = (uint)*(byte *)((int)puVar11 + 1);
      data = puVar3;
      goto LAB_00157410;
    }
    data = puVar11;
    if (0xe < iVar7) {
      data = puVar12;
    }
    puVar5[iVar7] = uVar13 | uVar6 << 0x18;
    if (iVar7 < 0xf) {
      puVar11 = puVar12;
      do {
        puVar8 = puVar8 + 1;
        *puVar8 = *puVar11;
        puVar11 = puVar11 + 1;
      } while (puVar8 != c->data + 0xf);
      data = puVar12 + (0xf - iVar7);
    }
    md5_block_host_order(c,puVar5,1);
    uVar6 = c->num;
    c->num = 0;
    len = (len + uVar6) - 0x40;
    uVar6 = len >> 6;
    if (uVar6 != 0) {
LAB_0015749e:
      len = len + uVar6 * -0x40;
      md5_block_data_order(c,data,uVar6);
      data = (void *)((int)data + uVar6 * 0x10 * 4);
    }
    if (len == 0) {
      return 1;
    }
  }
  uVar2 = len >> 2;
  c->num = len;
  puVar8 = c->data;
  uVar6 = len & 3;
  if (uVar2 != 0) {
    puVar5 = puVar8;
    puVar11 = data;
    uVar13 = uVar2;
    do {
      uVar13 = uVar13 - 1;
      *puVar5 = *puVar11;
      puVar5 = puVar5 + 1;
      puVar11 = puVar11 + 1;
    } while (uVar13 != 0);
    data = (void *)((int)data + uVar2 * 4);
    puVar8 = puVar8 + uVar2;
  }
  iVar7 = (int)data + uVar6;
  if (uVar6 == 2) {
    uVar6 = 0;
LAB_001574dc:
    pbVar4 = (byte *)(iVar7 + -1);
    iVar7 = iVar7 + -1;
    uVar6 = uVar6 | (uint)*pbVar4 << 8;
  }
  else {
    if (uVar6 == 3) {
      pbVar4 = (byte *)(iVar7 + -1);
      iVar7 = (int)data + 2;
      uVar6 = (uint)*pbVar4 << 0x10;
      goto LAB_001574dc;
    }
    if (uVar6 != 1) {
      uVar6 = 0;
      goto LAB_00157492;
    }
    uVar6 = 0;
  }
  uVar6 = *(byte *)(iVar7 + -1) | uVar6;
LAB_00157492:
  *puVar8 = uVar6;
  return 1;
}
