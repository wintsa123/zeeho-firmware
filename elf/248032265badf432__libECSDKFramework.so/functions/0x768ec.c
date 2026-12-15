// 功能：构造 Path 对象。
// 名称：Path
// 地址：0x768ec
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Path::Path(std::__cxx11::string const&, Json::PathArgument const&, Json::PathArgument
   const&, Json::PathArgument const&, Json::PathArgument const&, Json::PathArgument const&) */

Path * __thiscall
Json::Path::Path(Path *this,string *param_1,PathArgument *param_2,PathArgument *param_3,
                PathArgument *param_4,PathArgument *param_5,PathArgument *param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *pvVar6;
  size_t sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  local_34 = (void *)0x0;
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  puVar2 = operator_new(0x14);
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
  puVar4 = puVar2 + 5;
  *puVar2 = param_2;
  if (puVar2 != (undefined4 *)0xfffffffc) {
    puVar2[1] = param_3;
  }
  local_30 = puVar2 + 2;
  local_34 = puVar2;
  local_2c = puVar4;
  if (local_30 == puVar4) {
    iVar8 = (int)puVar4 - (int)puVar2;
    uVar5 = iVar8 >> 2;
    if (uVar5 == 0) {
      uVar9 = 4;
LAB_00076984:
      puVar3 = operator_new(uVar9);
    }
    else {
      uVar10 = uVar5 * 2;
      if ((uVar10 < uVar5) || (0x3fffffff < uVar10)) {
        uVar9 = 0xfffffffc;
        goto LAB_00076984;
      }
      puVar3 = (undefined4 *)0x0;
      uVar9 = 0;
      if (uVar10 != 0) {
        uVar9 = uVar5 << 3;
        goto LAB_00076984;
      }
    }
    puVar1 = local_34;
    if ((int)puVar3 + iVar8 != 0) {
      *(PathArgument **)((int)puVar3 + iVar8) = param_4;
    }
    sVar7 = (int)puVar4 - (int)local_34;
    if (local_34 != puVar4) {
      memmove(puVar3,local_34,sVar7);
    }
    pvVar6 = (void *)(sVar7 + 4 + (int)puVar3);
    sVar7 = (int)local_30 - (int)puVar4;
    if (local_30 != puVar4) {
      memcpy(pvVar6,puVar4,sVar7);
    }
    puVar2 = (undefined4 *)((int)pvVar6 + sVar7);
    if (puVar1 != (undefined4 *)0x0) {
      operator_delete(puVar1);
    }
    local_2c = (undefined4 *)((int)puVar3 + uVar9);
    local_34 = puVar3;
    local_30 = puVar2;
    if (puVar2 != local_2c) goto LAB_00076944;
LAB_000769e4:
    puVar2 = local_2c;
    iVar8 = (int)local_2c - (int)local_34;
    uVar5 = iVar8 >> 2;
    if (uVar5 == 0) {
      uVar9 = 4;
LAB_000769f0:
      puVar4 = operator_new(uVar9);
    }
    else {
      uVar10 = uVar5 * 2;
      if ((uVar10 < uVar5) || (0x3fffffff < uVar10)) {
        uVar9 = 0xfffffffc;
        goto LAB_000769f0;
      }
      puVar4 = (undefined4 *)0x0;
      uVar9 = 0;
      if (uVar10 != 0) {
        uVar9 = uVar5 << 3;
        goto LAB_000769f0;
      }
    }
    puVar3 = local_34;
    if ((int)puVar4 + iVar8 != 0) {
      *(PathArgument **)((int)puVar4 + iVar8) = param_5;
    }
    sVar7 = (int)puVar2 - (int)local_34;
    if (local_34 != puVar2) {
      memmove(puVar4,local_34,sVar7);
    }
    pvVar6 = (void *)(sVar7 + 4 + (int)puVar4);
    sVar7 = (int)local_30 - (int)puVar2;
    if (local_30 != puVar2) {
      memmove(pvVar6,puVar2,sVar7);
    }
    puVar2 = (undefined4 *)((int)pvVar6 + sVar7);
    if (puVar3 != (undefined4 *)0x0) {
      operator_delete(puVar3);
    }
    local_2c = (undefined4 *)((int)puVar4 + uVar9);
    local_34 = puVar4;
    local_30 = puVar2;
    if (local_2c == puVar2) {
LAB_00076a50:
      puVar2 = local_2c;
      iVar8 = (int)local_2c - (int)local_34;
      uVar5 = iVar8 >> 2;
      if (uVar5 == 0) {
        uVar9 = 4;
LAB_00076a5e:
        puVar4 = operator_new(uVar9);
      }
      else {
        uVar10 = uVar5 * 2;
        if ((uVar10 < uVar5) || (0x3fffffff < uVar10)) {
          uVar9 = 0xfffffffc;
          goto LAB_00076a5e;
        }
        puVar4 = (undefined4 *)0x0;
        uVar9 = 0;
        if (uVar10 != 0) {
          uVar9 = uVar5 << 3;
          goto LAB_00076a5e;
        }
      }
      puVar3 = local_34;
      if ((int)puVar4 + iVar8 != 0) {
        *(PathArgument **)((int)puVar4 + iVar8) = param_6;
      }
      sVar7 = (int)puVar2 - (int)local_34;
      if (local_34 != puVar2) {
        memmove(puVar4,local_34,sVar7);
      }
      pvVar6 = (void *)(sVar7 + 4 + (int)puVar4);
      sVar7 = (int)local_30 - (int)puVar2;
      if (local_30 != puVar2) {
        pvVar6 = memmove(pvVar6,puVar2,sVar7);
      }
      if (puVar3 != (undefined4 *)0x0) {
        operator_delete(puVar3);
      }
      local_2c = (undefined4 *)((int)puVar4 + uVar9);
      local_34 = puVar4;
      local_30 = (undefined4 *)(sVar7 + (int)pvVar6);
      goto LAB_0007695c;
    }
  }
  else {
    if (local_30 != (undefined4 *)0x0) {
      puVar2[2] = param_4;
    }
    puVar2 = puVar2 + 3;
    local_30 = puVar2;
    if (puVar2 == puVar4) goto LAB_000769e4;
LAB_00076944:
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_5;
    }
    puVar2 = puVar2 + 1;
    local_30 = puVar2;
    if (local_2c == puVar2) goto LAB_00076a50;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_6;
  }
  local_30 = puVar2 + 1;
LAB_0007695c:
  makePath(this,param_1,(vector *)&local_34);
  if (local_34 != (undefined4 *)0x0) {
    operator_delete(local_34);
  }
  return this;
}
