/* Ghidra decompilation; not original vendor source. */
/* Program: stock-flash_driver.elf | Language: ARM:LE:32:v8 */

/* FUNCTION entry_2000f000 @ 2000f000 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_2000f000(void)

{
  if ((_DAT_40022010 & 0x80) != 0) {
    _DAT_40022004 = 0xcdef89ab;
  }
  if ((0x200 < _DAT_1ffff7e0) && ((_DAT_40022050 & 0x80) != 0)) {
    _DAT_40022044 = 0xcdef89ab;
  }
  return;
}



/* FUNCTION entry_2000f064 @ 2000f064 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_2000f064(void)

{
  _DAT_40022010 = _DAT_40022010 | 0x80;
  if (0x200 < _DAT_1ffff7e0) {
    _DAT_40022050 = _DAT_40022050 | 0x80;
  }
  return;
}



/* FUNCTION entry_2000f0a0 @ 2000f0a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char entry_2000f0a0(uint param_1)

{
  char local_9;
  
  if (_DAT_1ffff7e0 < 0x201) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022010 = _DAT_40022010 | 0x42;
      _DAT_40022014 = param_1;
      local_9 = entry_2000f544(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffd;
    }
  }
  else if (param_1 < 0x807ffff) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022010 = _DAT_40022010 | 0x42;
      _DAT_40022014 = param_1;
      local_9 = entry_2000f544(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffd;
    }
  }
  else {
    local_9 = entry_2000f57e(0xfff0000);
    if (local_9 == '\0') {
      if ((_DAT_4002201c & 2) != 0) {
        _DAT_40022014 = param_1;
      }
      _DAT_40022050 = _DAT_40022050 | 0x42;
      _DAT_40022054 = param_1;
      local_9 = entry_2000f57e(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffd;
    }
  }
  return local_9;
}



/* FUNCTION entry_2000f1c8 @ 2000f1c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char entry_2000f1c8(void)

{
  char cVar1;
  char local_9;
  
  if (_DAT_1ffff7e0 < 0x201) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022010 = _DAT_40022010 | 0x44;
      local_9 = entry_2000f544(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffb;
    }
  }
  else {
    cVar1 = entry_2000f544(0xfff0000);
    if (cVar1 == '\0') {
      _DAT_40022010 = _DAT_40022010 | 0x44;
      cVar1 = entry_2000f544(0xfff0000);
      if (cVar1 != '\0') {
        return cVar1;
      }
      _DAT_40022010 = _DAT_40022010 & 0xfffffffb;
    }
    local_9 = entry_2000f57e(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022050 = _DAT_40022050 | 0x44;
      local_9 = entry_2000f57e(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffb;
    }
  }
  return local_9;
}



/* FUNCTION entry_2000f2b8 @ 2000f2b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char entry_2000f2b8(undefined4 *param_1,undefined4 param_2)

{
  char local_9;
  
  if (_DAT_1ffff7e0 < 0x201) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      local_9 = entry_2000f544(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else if (param_1 < (undefined4 *)0x807ffff) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      local_9 = entry_2000f544(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else {
    local_9 = entry_2000f57e(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022050 = _DAT_40022050 | 1;
      *param_1 = param_2;
      local_9 = entry_2000f57e(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffe;
    }
  }
  return local_9;
}



/* FUNCTION entry_2000f3a4 @ 2000f3a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char entry_2000f3a4(undefined2 *param_1,undefined2 param_2)

{
  char local_9;
  
  if (_DAT_1ffff7e0 < 0x201) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      local_9 = entry_2000f544(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else if (param_1 < (undefined2 *)0x807ffff) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      local_9 = entry_2000f544(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else {
    local_9 = entry_2000f57e(0xfff0000);
    if (local_9 == '\0') {
      _DAT_40022050 = _DAT_40022050 | 1;
      *param_1 = param_2;
      local_9 = entry_2000f57e(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffe;
    }
  }
  return local_9;
}



/* FUNCTION entry_2000f490 @ 2000f490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_2000f490(void)

{
  return _DAT_40022020;
}



/* FUNCTION entry_2000f4a4 @ 2000f4a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 entry_2000f4a4(void)

{
  undefined1 local_9;
  
  local_9 = 0;
  if ((_DAT_4002200c & 1) == 0) {
    if ((_DAT_4002200c & 0x10) == 0) {
      if ((_DAT_4002200c & 4) != 0) {
        local_9 = 2;
      }
    }
    else {
      local_9 = 3;
    }
  }
  else {
    local_9 = 1;
  }
  return local_9;
}



/* FUNCTION entry_2000f4f4 @ 2000f4f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 entry_2000f4f4(void)

{
  undefined1 local_9;
  
  local_9 = 0;
  if ((_DAT_4002204c & 1) == 0) {
    if ((_DAT_4002204c & 0x10) == 0) {
      if ((_DAT_4002204c & 4) != 0) {
        local_9 = 2;
      }
    }
    else {
      local_9 = 3;
    }
  }
  else {
    local_9 = 1;
  }
  return local_9;
}



/* FUNCTION entry_2000f544 @ 2000f544 */

char entry_2000f544(int param_1)

{
  int local_14;
  char local_9;
  
  local_14 = param_1;
  do {
    local_9 = entry_2000f4a4();
    local_14 = local_14 + -1;
    if (local_9 != '\x01') break;
  } while (local_14 != 0);
  if (local_9 == '\x01') {
    local_9 = '\x04';
  }
  return local_9;
}



/* FUNCTION entry_2000f57e @ 2000f57e */

char entry_2000f57e(int param_1)

{
  int local_14;
  char local_9;
  
  local_14 = param_1;
  do {
    local_9 = entry_2000f4f4();
    local_14 = local_14 + -1;
    if (local_9 != '\x01') break;
  } while (local_14 != 0);
  if (local_9 == '\x01') {
    local_9 = '\x04';
  }
  return local_9;
}


